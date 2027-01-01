<p align="center"><img src="screenshots/logo.png" alt="Context7 2026 logo" width="96"></p>
<h1 align="center">Context7 2026</h1>
<p align="center">Up-to-date, version-specific library docs for AI coding agents: a hosted MCP server and a ctx7 CLI that feed current code examples straight into Claude Code, Codex, Cursor and 30+ other clients</p>
<p align="center"><b>Context7 2026 4.9.22 — free download for Windows 10 and Windows 11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-4.9.22-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_context7-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Context7 is Upstash's documentation layer for AI coding agents, published on GitHub as upstash/context7 under the MIT license. The repository was created on 26 March 2025 and showed 67,231 stars, 3,458 forks, 175 watchers, 127 open issues and 1,462 commits when checked on 1 January 2027, with the last push the same morning. Its releases on 31 December 2026 carry @upstash/context7-mcp 4.9.22, the ctx7 CLI 0.13.10, @upstash/context7-sdk 0.7.2 and @upstash/context7-pi 0.2.1.

The problem it targets is stale training data. A model asked about Next.js 16 or the current Supabase auth API answers from whatever its cutoff was, so examples use removed props and invented functions. Context7 indexes documentation straight from the source and serves the snippet that matches the question and the library version you name. You add the words use context7 to a prompt, or install a skill that does it for you, and the agent pulls current docs before writing code.

There are two ways in. MCP mode registers Context7 as a Model Context Protocol server, remote at https://mcp.context7.com/mcp or local through npx -y @upstash/context7-mcp, and the agent calls two tools: resolve-library-id and query-docs. CLI mode skips MCP entirely: the ctx7 command searches libraries and prints documentation in the terminal, and npx ctx7 setup writes the right skill and config for Claude Code, Cursor, Codex, OpenCode or whichever client you pick. The CLI needs Node.js 22.13 or newer; the MCP package needs Node.js 20.18.1.

Most of the product is free. A free account gets 1,000 API calls a month across the MCP server, the CLI, the Search API and the REST API, plus every public library in an index the site puts at 203,000+ entries. Pro is $10 per seat a month with 2,000 calls per seat and $5 per extra 1,000; private repository indexing costs $1 per 100 pages. Both screenshots below are captures of the project's own pages: the GitHub repository and the context7.com homepage.

## Screenshots

![upstash/context7 repository front page on GitHub showing 67.2k stars, 3.5k forks, the MIT license and 1,462 commits](screenshots/context7-2026-1.jpg)

![context7.com homepage with the headline Up-to-date docs for AI agents, the Get API Key button and a search across 203,000+ libraries](screenshots/context7-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cv/download_context7-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Version-specific docs, not generic answers:** query-docs takes an optional version parameter, for example 15.4.3, ^15.4.3 or 14, and returns documentation for that version or the closest available match. Mention the version in your prompt, as in Next.js 16, and Context7 matches it automatically. The ctx7 0.13.10 CLI adds the same thing through --library-version.
- **Two MCP tools, small surface:** The server exposes resolve-library-id, which turns a library name plus your question into a Context7-compatible library ID, and query-docs, which fetches the docs and code examples for that ID. Clients list them under those exact names, and the tool list stays short enough not to crowd the context window.
- **CLI + Skills mode without MCP:** npx ctx7 setup installs a skill that teaches the agent to call the CLI directly. ctx7 search takes a natural-language question and picks the libraries itself; ctx7 library finds IDs, ctx7 docs prints documentation for an ID. --library, --language and --library-version narrow results, and --json gives structured output. Setup supports --cursor, --claude and --opencode, and npx ctx7 remove takes it back out.
- **Remote server, local server, or stdio:** The hosted endpoint https://mcp.context7.com/mcp needs no install and is what most clients should use. The local package runs through npx -y @upstash/context7-mcp, bunx or deno, and speaks stdio for desktop clients. OAuth 2.0 is available on /mcp/oauth for remote clients that implement the MCP OAuth spec; stdio setups authenticate with a key.
- **203,000+ public libraries:** The index covers GitHub repositories, documentation websites, OpenAPI specs, llms.txt files, Confluence spaces and Notion pages. Submissions are made through the API, /api/v2/add/repo/github for example, or the dashboard, and the Adding Libraries guide documents the rest. Popular entries listed on the homepage include Playwright, Codex CLI, Python, Claude Code, MDN Web Docs, Godot, Cloudflare, Next.js and Three.js.
- **Free plan with a real quota:** A free account includes 1,000 API calls a month across the MCP server, the CLI, the Search API and the REST API, every public library, the Library Owners tools and Docs7 for up to 10 sites per teamspace. When the 1,000 run out requests stop until the next month, and the account gets 20 bonus calls a day until then. Pro is $10 per seat a month with 2,000 calls per seat and $5 per extra 1,000.
- **Library Owners and Docs7:** Maintainers can claim a library, see its usage and the issues reported in its docs, configure parsing with a context7.json file, apply for verification and embed an AI chat widget on their own docs site. Docs7 publishes documentation sites for documentation that agents then read, with a custom domain, preview deployments and analytics.
- **REST API with search and fetch:** The current API guide lists GET /api/v3/search for finding documentation without resolving a library first, GET /api/v3/fetch for one page narrowed to a question, GET /api/v2/libs/search, GET /api/v2/context, POST /api/v1/refresh, plus policies, metrics, usage and repository-submission routes. Every request carries Authorization: Bearer with your API key.
- **Policies, rules and OAuth for teams:** Teamspaces can filter which sources and libraries requests may use, prepend custom rules to the documentation the team retrieves, add private sources and turn on OAuth so members are not passing personal keys around. Enterprise adds SSO over SAML or OIDC, up to unlimited members, and a self-hosted deployment with Docker, Kubernetes or Helm.
- **Experimental tools behind a switch:** Documentation feedback, upgrade guides, source code search and source code diff are offered as experimental MCP tools that an account can turn on. Experimental and stable features are tracked in the changelog, and the repo carries a release workflow that publishes the npm packages, a Claude plugin, a Codex plugin and a Cursor plugin from the same tree.

## What's new in 4.9.22

- **Version-specific docs, not generic answers**
- **Two MCP tools, small surface**
- **CLI + Skills mode without MCP**
- **Remote server, local server, or stdio**

## How to install

1. Install Node.js 22.13 or newer; on Windows the quickest route is winget install OpenJS.NodeJS.LTS, and node --version should print v22.13.0 or later.
2. Open a terminal in the project you are working on and run npx ctx7 setup. It opens a browser, signs you in with OAuth, generates an API key and installs either the CLI skill or the MCP server, depending on the mode you pick.
3. To target one agent directly, add --claude, --cursor or --opencode. npx ctx7 remove deletes the generated configuration later, and a global npm install -g ctx7 must be removed separately with npm uninstall -g ctx7.
4. Skip the wizard if you prefer manual setup: point your MCP client at the remote server URL https://mcp.context7.com/mcp and send the key in an Authorization: Bearer header, or switch the path to /mcp/oauth to use OAuth 2.0 instead.
5. For a local stdio server, configure the client with command npx and args -y @upstash/context7-mcp --api-key <your-key>. If npx fails with ERR_MODULE_NOT_FOUND, use bunx -y @upstash/context7-mcp, or deno run --allow-env --allow-net npm:@upstash/context7-mcp. Add --node-options=--experimental-vm-modules for uriTemplate.js errors and --node-options=--experimental-fetch for TLS problems.
6. Confirm connectivity with curl https://mcp.context7.com/ping, which should answer with a status of ok.
7. Ask the agent something library-shaped and append use context7, for example: Create a Next.js proxy that checks for a valid JWT in cookies and redirects unauthenticated users to /login. use context7.
8. Pin the library when you already know it: the prompt below the examples on the project page shows the slash syntax, such as use library /supabase/supabase for API and docs, which skips the resolve-library-id call.
9. Name the version when it matters. Asking how to set up a Next.js 16 proxy routes the request to the 16.x docs; query-docs returns the closest available match when the exact version is not indexed.
10. If you would rather skip MCP, try the CLI directly: npx ctx7 search "How to stream an OpenAI response from a Next.js route" --library Next.js --language TypeScript.
11. Optional but useful: add a rule to your agent so it reaches for Context7 without being asked. In Cursor that lives under Settings > Rules, in Claude Code in CLAUDE.md, and the wording suggested by the project is to always use Context7 when library or API documentation, code generation, setup or configuration steps are needed.
12. When something misbehaves, update the package to @latest, check that an API key is configured, and run with DEBUG=* to see what the server is doing. The troubleshooting page lists fixes for the common Node.js resolution errors.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit. Nothing is Windows-only: the same npm packages and the same remote endpoint work on macOS and Linux, and the MCP server itself is a Node.js program | Windows 11 x64 with Node.js 22 LTS |
| Runtime | Node.js 22.13 or newer for the ctx7 CLI and for npx ctx7 setup. The @upstash/context7-mcp package declares Node.js 20.18.1 as its minimum. If you use the remote server at https://mcp.context7.com/mcp instead of a local npx process, no local Node.js is needed at all | Node.js 22.13+ with npm 10, installed from nodejs.org or winget install OpenJS.NodeJS.LTS |
| Disk Space | @upstash/context7-mcp 4.9.22 is a 465,862-byte npm package with a single binary entry, context7-mcp, pointing at dist/index.js. ctx7 0.13.10 is 522,121 bytes. npx caches them under your npm cache; a global install is optional | About 50 MB free including the npm cache and Node.js |
| AI client | Any MCP-capable host, or any coding agent at all in CLI mode. The project ships configuration examples for Claude Code, Codex, GitHub Copilot CLI, Grok Build (formerly Cursor), OpenCode, Pi and VS Code, and a manual-install page covering 30+ MCP clients | Claude Code, Codex or Cursor, where npx ctx7 setup configures the client automatically |
| Authentication | A free API key from context7.com/dashboard is recommended and raises rate limits. Remote MCP clients can pass it as Authorization: Bearer <key>, or use OAuth 2.0 on https://mcp.context7.com/mcp/oauth. The local server takes --api-key. OAuth is only supported for remote HTTP connections, not stdio | npx ctx7 setup, which signs you in with OAuth and writes the key for you |
| Network | The client reaches mcp.context7.com (the /ping path answers pong) or context7.com. A quick check is curl https://mcp.context7.com/ping from PowerShell | HTTPS access to context7.com and mcp.context7.com, no proxy rules needed beyond the usual |

## Compatibility

- Windows 10 and Windows 11 x64 with Node.js 22.13+ for the CLI; the MCP package itself requires Node.js 20.18.1 or newer
- Remote MCP endpoint https://mcp.context7.com/mcp with API key, or https://mcp.context7.com/mcp/oauth for OAuth 2.0 clients; no Node.js required for this route
- Local stdio transport through npx -y @upstash/context7-mcp, bunx, or deno run --allow-env --allow-net npm:@upstash/context7-mcp
- npm packages: @upstash/context7-mcp 4.9.22 (bin context7-mcp), ctx7 0.13.10 (bin ctx7), @upstash/context7-sdk 0.7.2, @upstash/context7-tools-ai-sdk and @upstash/context7-pi 0.2.1
- Documented client setup for Claude Code, Codex, GitHub Copilot CLI, Grok Build (formerly Cursor), OpenCode, Pi and VS Code, plus a manual install page covering 30+ MCP clients
- MCP tools: resolve-library-id and query-docs; CLI commands: ctx7 setup, ctx7 remove, ctx7 search, ctx7 library, ctx7 docs, with --library, --library-version, --language and --json flags
- REST API v3 endpoints /api/v3/search and /api/v3/fetch, v2 endpoints /api/v2/libs/search, /api/v2/context, /api/v2/policies, /api/v2/usage, /api/v2/libs/metrics, and POST /api/v1/refresh
- Library sources accepted: GitHub, GitLab, Bitbucket and other Git hosts, OpenAPI specs, llms.txt files, websites, Confluence spaces and Notion pages
- Plans: Free with 1,000 API calls a month, Pro at $10 per seat a month with 2,000 calls per seat, Enterprise with SSO, unlimited team members and self-hosted deployment via Docker Compose, Kubernetes or Helm
- Same SOC 2 Type II infrastructure on every plan, according to the project's plans page
- Requires an AI coding agent or MCP host to be useful; the ctx7 CLI and REST API can also be used directly from scripts

## FAQ

<details>
<summary>Is Context7 free?</summary>

Yes, most of it. A free account gets 1,000 API calls a month across the MCP server, the CLI, the Search API and the REST API, plus every public library and Docs7 for up to 10 sites per teamspace. When the quota runs out requests stop until the next month and the account receives 20 bonus calls a day until then. Pro is $10 per seat a month, and private repository indexing is billed separately at $1 per 100 pages.

</details>

<details>
<summary>Do I need an API key?</summary>

The project recommends one because it raises rate limits, and a free key is created at context7.com/dashboard. In practice npx ctx7 setup signs you in with OAuth and writes the key for you. Remote MCP clients pass it as an Authorization: Bearer header or use OAuth 2.0 on /mcp/oauth; the local stdio server takes --api-key. A key is found in the dashboard under settings.

</details>

<details>
<summary>What does it actually change in my coding agent?</summary>

Instead of generating from training data, the agent looks up the library first and receives current documentation and code examples for the version you named. The two MCP tools are resolve-library-id, which finds the library ID for a name and question, and query-docs, which returns the matching snippets. Adding use context7 to a prompt is the manual trigger; the installed skill or rule triggers it automatically.

</details>

<details>
<summary>What is the difference between MCP mode and CLI mode?</summary>

MCP mode registers a server so the agent can call resolve-library-id and query-docs as native tools. CLI mode installs a skill that has the agent run ctx7 search, ctx7 library and ctx7 docs in a shell instead, with no MCP server involved. npx ctx7 setup asks which one you want; the output is the same documentation either way.

</details>

<details>
<summary>Does it work in Claude Code, Codex and Cursor?</summary>

Those three are covered explicitly. The setup command has flags for Claude and Cursor, the docs have a page per agent, and the repository publishes a Claude plugin, a Codex plugin and a Cursor plugin. Claude Code and Cursor also have documented rules for automatic triggering. The manual-install page lists configuration blocks for 30+ MCP clients.

</details>

<details>
<summary>Which Node.js version do I need on Windows?</summary>

Node.js 22.13 or newer for the ctx7 CLI and npx ctx7 setup. The @upstash/context7-mcp package declares Node.js 20.18.1 as its minimum, and its npm entry points at dist/index.js as context7-mcp. If you use the remote endpoint https://mcp.context7.com/mcp you do not need Node.js locally at all.

</details>

<details>
<summary>Can I get docs for a specific library version?</summary>

Yes. query-docs accepts an optional version such as 15.4.3, ^15.4.3 or 14, and returns documentation for that version or the closest match available. Mentioning the version in your prompt works too, and the CLI exposes --library-version on ctx7 search. For the REST API, the version is part of the context request.

</details>

<details>
<summary>Can I add my own library?</summary>

Public libraries can be submitted through the dashboard or the API, and the Adding Libraries guide walks through it: POST /api/v2/add/repo/github for a repository, plus routes for GitLab, Bitbucket, generic Git, OpenAPI specs, llms.txt files, websites, Confluence and Notion. Library owners can then claim the entry, configure parsing with context7.json, ask for verification and put the chat widget on their docs site.

</details>

<details>
<summary>What is not open source?</summary>

The repository holds the MCP server source under MIT. The project's own disclaimer says the API backend, parsing engine and crawling engine are private and not part of the repository. Library content is community-contributed and maintained by the respective library owners, and the disclaimer advises using content at your own discretion.

</details>

<details>
<summary>Where do the two screenshots come from?</summary>

Both are captures taken for this guide on 1 January 2027: the upstash/context7 repository front page on GitHub showing 67.2k stars, and the context7.com homepage with the Up-to-date docs for AI agents headline and the library search.

</details>

<details>
<summary>Where can I download Context7 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Context7 2026 4.9.22 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: context7 2026 free download, context7 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_context7-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Upstash, Inc.
