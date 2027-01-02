<p align="center"><img src="screenshots/logo.png" alt="OpenCode 2026 logo" width="96"></p>
<h1 align="center">OpenCode 2026</h1>
<p align="center">Open source AI coding agent for the terminal, the desktop and the browser, with any model provider you already use</p>
<p align="center"><b>OpenCode 2026 2.6.7 — free download for Windows 10 and Windows 11 (full version, offline installer, x64) · Updated January 2027</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-2.6.7-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_opencode-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

OpenCode is an open source coding agent from Anomaly, the company that used to be called SST. It runs as a full-screen terminal interface, a desktop app or a local web app, and it talks to whichever model provider you already have credentials for. The source lives at github.com/anomalyco/opencode, moved from the old sst/opencode path, under the MIT license. At the time of writing it had about 237,000 stars and the current release is v2.6.7, published on 22 December 2026.

The terminal window is the main surface. You point it at a project folder with opencode and get a prompt, a message timeline and a status line that names the active agent and model. Two agents ship built in: build, which has write access, and plan, which only reads and asks before running shell commands. Tab switches between them, @general calls the built-in subagent, and /models or /connect opens the model and provider pickers without leaving the prompt.

Configuration is plain JSONC. A user file sits in ~/.config/opencode/opencode.jsonc, a project file goes next to the code as opencode.jsonc, and a machine-wide copy lives in %ProgramData%\opencode on Windows, with policy overrides readable from the HKLM\SOFTWARE\Policies\opencode registry key. The same tree holds custom agents, commands, skills and plugins. Permissions are ordered allow, deny and ask rules, and project guidance belongs in AGENTS.md files that OpenCode loads from the home directory down to the folder you are working in.

Under the UI there is one shared background server per user account that owns sessions, permissions, plugins and tool execution, so the CLI, the desktop app and the browser client see the same history. The browser client is reached with opencode pair, which prints a 127.0.0.1 link that works once and expires after five minutes. Desktop is still marked beta. This page covers the Windows download, the three surfaces, provider setup, permissions and the errors people hit on first run.

## Screenshots

![OpenCode terminal interface in build mode with claude-opus-4-5 showing a session about a homepage button color change, search steps and a permission question](screenshots/opencode-2026-1.jpg)

![OpenCode web client open on 127.0.0.1:4096 with the homepage button session, session changes panel listing files and a Build agent status bar](screenshots/opencode-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cv/download_opencode-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Full-screen terminal interface:** Running opencode in a project opens a TUI with a prompt composer, a scrolling message timeline and a status line for agent, model and token use. Slash commands like /models, /connect, /mcps and /compact run from the same input. A separate mini interface is available with opencode mini for small screens or scripts, and every keybinding is remappable in cli.json, with ctrl+x as the default leader.
- **Build and plan agents:** Build is the default agent and can read, edit and run commands. Plan is read-only: it denies file edits by default and asks permission before any shell command, which makes it the right mode for reading an unfamiliar repository or sketching a change before touching code. Tab toggles between the two in the TUI, and the status line always shows which one is active.
- **Subagents and custom agents:** A general subagent handles searches and multi-step research and is invoked with @general in a message. Custom agents are Markdown files in .opencode/agents/, for example a reviewer set to mode: subagent with its own model, permissions and system prompt. Agents can be hidden from the picker, capped by step count and restricted to specific tools.
- **Any provider, any model:** /connect signs in to hosted providers and stores credentials; /models picks from the catalog, which is built from models.dev plus your configured providers. Model IDs use the provider/model form such as anthropic/claude-sonnet-5-5, with optional variants like #high for reasoning effort. Local runtimes are first-class: point a provider at Ollama, LM Studio, vLLM or any OpenAI-compatible endpoint, or use OpenCode Console credits and the free models it exposes.
- **Ordered permission rules:** Permissions are a list of rules with action, resource and effect set to allow, deny or ask. The last matching rule wins, so a broad ask on shell commands can be followed by allow for git status and deny for git push. Wildcards cover whole values and paths, Windows paths are normalized, and an operation touching several resources is denied if any of them is denied.
- **AGENTS.md project instructions:** Drop an AGENTS.md in the repository with build commands, conventions and verification steps and OpenCode loads it into the prompt. Files are discovered from the global config directory down to the nearest folder, and nested AGENTS.md files are picked up as the agent reads into subdirectories. Existing CLAUDE.md files are used as a fallback, so a repository migrating from another agent keeps its instructions.
- **MCP servers:** opencode mcp add registers Model Context Protocol servers from the command line, either local stdio commands or remote URLs. Remote servers use OAuth by default, and /mcps shows connection state and lets you sign in. Tools, prompts and resources from connected servers appear to the agent with their own permission entries, and unused servers can stay configured but disabled to save context.
- **Skills, commands and plugins:** A skill is a folder under .opencode/skills/<id> with a SKILL.md that the agent loads when a task matches its description, keeping long instructions out of every prompt. Commands are Markdown files that become slash commands with $ARGUMENTS, and plugins are npm packages or local TypeScript files that hook into events and tools. Compatibility folders .claude/skills and .agents/skills are also read.
- **Desktop app and local web client:** The desktop app on Windows is a signed installer that speaks to the same background server, adding file browsing, inline HTML previews, a changes panel, session export to Markdown or JSON and a screen-reader mode. The browser client needs no install: opencode pair prints a local 127.0.0.1 URL with a one-time token that expires in five minutes, and the session continues where the terminal left off.
- **Automation and a real server:** opencode run "prompt" sends a one-shot request and prints the result, which fits CI jobs and shell pipelines, and --model overrides the model for that run. Behind the scenes a shared background service owns sessions and tool execution; opencode service status, restart and stop manage it, opencode serve starts a foreground server, and opencode api get /api/info checks it. opencode debug paths prints database, config, cache and log locations.

## What's new in 2.6.7

- **Full-screen terminal interface**
- **Build and plan agents**
- **Subagents and custom agents**
- **Any provider, any model**

## How to install

1. Grabbing the Windows CLI: download opencode-windows-x64.zip from the v2.6.7 release page, or opencode-windows-x64-baseline.zip if the CPU lacks AVX2, and opencode-windows-arm64.zip on ARM devices. Unpack it to a folder such as C:\Tools\opencode and add that folder to PATH. The archive is about 131 MB and needs no installer and no Node.js.
2. For the GUI, download opencode-desktop-win-x64.exe (166 MB) and run it. The installer is marked beta on the download page and installs the same client that the terminal uses, so both share sessions through the background service.
3. Open a terminal in a project directory and run opencode. The first start discovers or launches the shared background service; if the service misbehaves later, opencode service status and opencode service restart sort it out without touching your sessions.
4. Connect a model. Run /connect inside the TUI and sign in to a provider, or set an API key through the provider's environment variable, then run /models and pick an entry. To make the choice permanent, put "model": "anthropic/claude-sonnet-5-5" in opencode.jsonc. opencode run --model picks a model for a single non-interactive run.
5. Describe the task in plain language. Press Tab to switch from build to plan before letting it loose on an unfamiliar repository, and mention @general when you want the subagent to search across packages. The agent reads, greps and edits, pausing on any action your permission rules mark as ask.
6. Tighten permissions in opencode.jsonc once you know what you want: allow git status and git diff, deny git push, deny reading *.env. Rules are evaluated top to bottom with the last match winning, so specific exceptions go after the broad rule.
7. Write an AGENTS.md in the repository root with build and test commands and the conventions you want followed. Nested AGENTS.md files in subpackages are loaded automatically when the agent starts reading there.
8. For scripted work use opencode run "explain this repo" from a shell or CI job. For a browser session run opencode pair and open the printed one-time link within five minutes. To remove the client later, preview with opencode uninstall --dry-run; session data and configuration are kept.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, x64 or ARM64. Standalone CLI archive and beta desktop installer are published for both architectures | Windows 11 x64 or ARM64 with current updates |
| Processor | x64 CPUs need SSE4.2 and POPCNT, which means Intel Nehalem (first-generation Core i3/i5/i7) or AMD Bulldozer and newer. Baseline x64 builds cover machines without AVX2. ARM64 is supported natively | Any x64 CPU from the last decade with AVX2 |
| Memory (RAM) | Anomaly does not publish a minimum. The client is a native binary and memory use is dominated by the conversation context sent to the model, so 8 GB is comfortable for normal project work | 16 GB when working in large repositories or running a local model |
| GPU | Not required. Inference runs on the provider's servers, or locally through Ollama, LM Studio or vLLM if you point OpenCode at them | Any GPU with 8 GB+ VRAM if you plan to run local coding models |
| Disk Space | About 131 MB for the Windows x64 CLI archive (124 MB ARM64) and about 167 MB for the desktop installer, plus the shared cache and session database | SSD with 1 GB free for the client and logs |
| Terminal | Any modern terminal works. Ghostty, WezTerm, Alacritty and Kitty are recommended because truecolor support renders themes accurately | Windows Terminal with a truecolor font |
| Network | Required for hosted model providers and for signing in to OpenCode Console. Not required at runtime if you only use local models | Stable connection for hosted models |

## Compatibility

- Windows 10 and Windows 11 on x64 and ARM64; standalone CLI archives and a beta desktop installer for both
- x64 CPUs must support SSE4.2 and POPCNT (Intel Nehalem or AMD Bulldozer and newer); baseline builds cover x64 chips without AVX2, and older CPUs such as Core 2 have no build
- Windows package managers are not supported in the V2 install docs; use the standalone archive or the desktop installer, while npm, bun, pnpm and mise remain available for other platforms and Node users
- No GPU is needed for hosted models; Ollama, LM Studio, vLLM and any OpenAI-compatible endpoint can be configured as local providers
- Config precedence: system directory %ProgramData%\opencode, then project opencode.jsonc or .opencode/opencode.jsonc, then the global ~/.config/opencode/opencode.jsonc; managed policy in the HKLM\SOFTWARE\Policies\opencode registry value overrides everything
- Browser client is local only through opencode pair on 127.0.0.1, with single-use links that expire after five minutes; extra CORS origins must be added with opencode service set cors
- Desktop build is beta; features such as inline HTML previews, Markdown session export and screen-reader mode shipped in the 2.6.x line
- Terminals with truecolor (Ghostty, WezTerm, Alacritty, Kitty) render themes exactly; others fall back to an approximate palette
- Repository is MIT licensed; model usage is billed by whichever provider you connect, with optional OpenCode Console credits and a $10/month OpenCode Go subscription
- MCP servers work over local stdio or remote HTTP with OAuth; unused servers can be left in config with disabled set to true

## FAQ

<details>
<summary>Is OpenCode free?</summary>

The client is free and open source under the MIT license, and the repository is public at github.com/anomalyco/opencode. You pay for model usage on whichever provider you connect, unless you use a local model. OpenCode Console sells API credits for models the team has tested, the free models it lists need an OpenCode account or OPENCODE_API_KEY, and OpenCode Go is an optional $10/month subscription with included usage.

</details>

<details>
<summary>Which version is current?</summary>

v2.6.7, published on 22 December 2026. The 2.6.x line added the Persistent variant for Responses API models that support it, session export as Markdown or JSON from the Export menu on desktop and web, inline HTML previews in the Files panel and a screen-reader mode under Settings, Appearance. The project is on the V2 configuration format, and old 0.x installs should be removed before installing.

</details>

<details>
<summary>Do I need Node.js or npm to install it on Windows?</summary>

No. The official Windows route is the standalone opencode-windows-x64.zip archive or the desktop installer. The V2 install page explicitly says Windows package managers are not supported, and npm or bun installs target macOS, Linux or WSL-style setups. Unpack the archive somewhere on PATH and run opencode.

</details>

<details>
<summary>Which models can I use?</summary>

Any provider you have credentials for: Anthropic, OpenAI, Google and the rest of the models.dev catalog, plus OpenCode Console and OpenCode Go. Configure providers with /connect or in opencode.jsonc, then pick a model with /models. Model references are provider/model, for example anthropic/claude-sonnet-5-5, and you can append a variant such as #high when the model exposes reasoning efforts.

</details>

<details>
<summary>Can it use a local model?</summary>

Yes. Ollama, LM Studio and vLLM are documented local options, and any OpenAI-compatible server works through a custom provider entry with its baseURL. The client itself does no inference, so a local model needs enough VRAM for the context you plan to use. Local setups have no per-token cost and nothing leaves the machine.

</details>

<details>
<summary>How is this different from Claude Code or Codex CLI?</summary>

OpenCode is MIT licensed, provider-agnostic and has three clients: terminal, desktop and browser. The other tools are tied to one vendor's models and account. OpenCode also exposes its planning agent as a named read-only mode, keeps permissions as an ordered rule list, and lets the same configuration drive the CLI, the desktop app and the browser client through a shared background server.

</details>

<details>
<summary>Why does it fail with an illegal instruction on start?</summary>

The x64 build needs SSE4.2 and POPCNT, which means Intel Nehalem or AMD Bulldozer and newer. Machines that meet that bar but lack AVX2 should use the baseline archive. Older chips such as Core 2, Athlon II and Phenom II are not supported and have no build; the install script and npm package refuse them with an error rather than crashing mid-session.

</details>

<details>
<summary>Where are the config files on Windows?</summary>

User settings live in ~/.config/opencode/opencode.jsonc (or opencode.json), project settings in opencode.jsonc or .opencode/opencode.jsonc next to the code, and machine-wide settings in %ProgramData%\opencode. The system directory also loads agents, commands, skills and plugins for every user, and the HKLM\SOFTWARE\Policies\opencode registry value can enforce settings that users cannot override.

</details>

<details>
<summary>How do permissions work?</summary>

You write a permissions array of objects with action, resource and effect. Actions name a tool or capability such as read, edit, shell or subagent, resources are paths, commands or URLs with simple wildcards, and effects are allow, deny or ask. The last matching rule wins, so you put a broad ask first and specific allow or deny exceptions after it. With no matching rule, OpenCode asks.

</details>

<details>
<summary>What is the background service?</summary>

OpenCode uses a client-server design: one shared background server per user owns sessions, configuration, permissions, plugins and tool execution, and every local client connects to it. opencode service status shows whether it is healthy, opencode service restart fixes a stuck one, and opencode --standalone runs a private server for that command. The web client via opencode pair depends on this shared service.

</details>

<details>
<summary>Can I open it in a browser?</summary>

Run opencode pair. It prints a link on 127.0.0.1 with an auth token that works once and expires in five minutes. The browser session shares state with the terminal, including the changes panel and session export. Pairing needs the shared background service, so it is unavailable while the service is disabled; browsers on other origins must be allowed with opencode service set cors.

</details>

<details>
<summary>How do I use it in scripts and CI?</summary>

opencode run "your prompt" submits one request and prints the model output without opening the interface, with --model and --agent overriding the defaults for that run. The background server also exposes a local API that opencode api get /api/info can query, and opencode serve runs a foreground server when you need an explicit one.

</details>

<details>
<summary>How do I uninstall it?</summary>

Run opencode uninstall --dry-run to see exactly which files and registration entries would be removed, then opencode uninstall to confirm. It stops registered background services and persistent terminals and removes the shared cache directory, but it never touches session data, configuration or state. Package-manager installs are removed through the detected package manager.

</details>

<details>
<summary>Where can I download OpenCode 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the OpenCode 2026 2.6.7 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: opencode 2026 free download, opencode 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_opencode-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Tomasz Wrobel.
