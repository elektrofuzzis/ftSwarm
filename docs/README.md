# ftSwarm documentation

Run `npm ci` and `npm run dev` in this directory with Node.js 22.23.4 or newer. Open the `/ftSwarm/` path on the local server. Run `npm run build` for a production build in `dist/`, then `npm run preview` to preview it locally.

English and German pages live in `src/content/docs/en/` and `src/content/docs/de/`. Use the same relative path for each translation so the language picker opens the equivalent page. Existing pages with mixed-case URLs use explicit slugs to retain them. The left menu and its translated labels are defined in `sidebar.mjs`.

Images and the firmware archive live under `public/assets/`. For a firmware release, update the binaries and their manifest in `public/assets/firmware/` together. Use `/ftSwarm/` as the prefix for site-relative links and asset paths in Markdown.

GitHub Actions builds and deploys the site on pushes to `master`. Set the ftSwarm repository’s **Settings → Pages → Build and deployment → Source** to **GitHub Actions**. The project site is served at [elektrofuzzis.github.io/ftSwarm/](https://elektrofuzzis.github.io/ftSwarm/).
