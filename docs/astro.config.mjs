import { defineConfig } from 'astro/config';
import starlight from '@astrojs/starlight';
import { unified } from '@astrojs/markdown-remark';
import { sidebar } from './sidebar.mjs';

const base = '/ftSwarm';

export default defineConfig({
  site: 'https://elektrofuzzis.github.io',
  base,
  trailingSlash: 'always',
  redirects: {
    '/en/cpp-api/FtSwarmGyro': `${base}/de/cpp-api/FtSwarmGyro/`,
    '/en/cpp-api/FtSwarmXSMotor': `${base}/de/cpp-api/FtSwarmXSMotor/`,
    '/de/firmware/flash-copy': `${base}/de/firmware/flash/`,
  },
  // Keep the remark pipeline for the migrated Markdown and HTML blocks.
  markdown: { processor: unified({ smartypants: false }) },
  integrations: [
    starlight({
      title: 'The ftSwarm Project',
      defaultLocale: 'en',
      locales: {
        en: { label: 'English' },
        de: { label: 'Deutsch' },
      },
      favicon: '/favicon.ico',
      sidebar,
      social: [
        { icon: 'github', label: 'GitHub', href: 'https://github.com/elektrofuzzis' },
        { icon: 'instagram', label: 'Instagram', href: 'https://instagram.com/elektrofuzzies' },
        { icon: 'email', label: 'Email', href: 'mailto:ftpi@gmx.de' },
      ],
      components: { PageTitle: './src/components/PageTitle.astro' },
      customCss: ['./src/styles/docs.css'],
      tableOfContents: { minHeadingLevel: 2, maxHeadingLevel: 4 },
      expressiveCode: {
        minSyntaxHighlightingColorContrast: 7,
        plugins: [{
          name: 'Label scrollable code blocks',
          hooks: {
            postprocessRenderedBlock({ codeBlock, locale, renderData }) {
              const position = codeBlock.parentDocument?.positionInDocument;
              const block = renderData.blockAst;
              const pre = block.tagName === 'pre'
                ? block
                : block.children.find((child) => child.type === 'element' && child.tagName === 'pre');
              if (!position || !pre) return;

              const label = locale.startsWith('de') ? 'Codebeispiel' : 'Code example';
              pre.properties.ariaLabel = `${label} ${position.groupIndex + 1}`;
            },
          },
        }],
      },
    }),
  ],
});
