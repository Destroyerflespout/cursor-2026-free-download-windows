<p align="center"><img src="screenshots/logo.png" alt="Cursor 2026 logo" width="96"></p>
<h1 align="center">Cursor 2026</h1>
<p align="center">Agent-first code editor for Windows, with Tab completion, Cmd+K edits and several agents running in one workspace</p>
<p align="center"><b>Cursor 2026 3.36 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-Apache-2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-3.36-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_cursor-pro-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Cursor 2026 is the Windows build of Anysphere's AI code editor, version 3.36, the current release listed on cursor.com. The last two years moved the product from a VS Code fork with autocomplete into an agent-first workspace: the Agents window runs several agents side by side, each with its own task list and its own terminal, while the editor stays there for the parts you still want to type yourself. Cursor has since been announced as Grok Build, and the installer on cursor.com now carries both names.

What stays familiar is the day-to-day flow. Tab predicts multi-line edits across the file, Cmd+K rewrites a selection from a prompt, Composer 2 handles larger changes with a technical report published for it, and cloud agents can be started from a browser, a phone, Slack, Microsoft Teams, Linear, Jira or a GitHub pull request. The Agent SDK lets teams keep agent definitions in the repository as code, with channels and evals around them. This repository documents the Windows edition: requirements, a feature tour, install steps, a real interface screenshot and a short FAQ. The button above leads to our own download page.

## Screenshots

![Cursor Agents window with a list of running tasks such as health metrics, deployment tracker and incident feed](screenshots/cursor-pro-2026-1.png)

<p align="center">
  <a href="https://software-expert.cc/download_cursor-pro-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Agents window:** The main surface is a list of agents with their own checklists, terminals and diffs. In the 3.36 build three or four tasks can be steered in parallel, and each one reports what it is working on line by line.
- **Tab completion:** Tab predicts the next edit across the file and across neighbouring files, including renamed identifiers, so repetitive refactors turn into a few key presses.
- **Composer 2 and inline edits:** Cmd+K rewrites the current selection from a short prompt, and Composer 2 covers multi-file changes, with a published technical report on the model.
- **Cloud agents:** Agents can be kicked off from the browser, a phone, or shared surfaces such as Slack, Microsoft Teams, Linear, Jira and GitHub pull requests, then steered by teammates in the same thread.
- **Team-owned service accounts:** Agents that run on shared surfaces work under team service accounts and use each person's auth, attribution and billing, so personal credentials stay out of shared threads.
- **Agent SDK:** Agent definitions live in the repository as code. Channels, evals and deployment targets let a team run the same agent locally, in CI or in the cloud.
- **Voice chat:** Cursor 2026 adds voice sessions with agents, powered by Grok Voice: start a call, keep talking while the agent works and dictate into the prompt box.
- **Editor when you need it:** The classic editor, Git panel, terminal, extensions from the marketplace and a VS Code compatible keybinding set remain, so existing projects open with their settings intact.

## What's new in 3.36

- **Agents window**
- **Tab completion**
- **Composer 2 and inline edits**
- **Cloud agents**

## How to install

1. Press the download button on this page and save the Windows installer from the landing page.
2. Run the setup, sign in with a Cursor account, and let the wizard import VS Code extensions, settings and keybindings if you have them.
3. Open a folder or clone a repository. Cursor builds a local index of the codebase, which is what the agent reads before editing.
4. Start a task in the Agents window, or select code and press Cmd+K for a scoped edit. Tab completion is on by default in every file.
5. Open the model picker to switch models per task, review diffs before applying them, and move a long running task to a cloud agent if you want it to keep working while the laptop sleeps.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 (1809 or newer) or Windows 11, 64-bit | Windows 11 x64, latest cumulative update |
| Processor | 64-bit x64 CPU with 4 cores | 8 cores or more for several agents at once |
| Memory (RAM) | 8 GB | 16 GB or more when three or four agents run |
| Disk Space | About 1.5 GB free for the application and cache | SSD with room for repository indexes |
| Graphics | Any DirectX 11 capable GPU | Hardware accelerated GPU for smoother scrolling |
| Network | Required for sign-in, models and cloud agents | Stable broadband or LAN connection |

## Compatibility

- Windows 10 1809 and newer, Windows 11, 64-bit x64 builds; macOS and Linux builds ship the same version
- Imports VS Code extensions, themes, settings and keybindings from an existing installation
- Works with local folders, Git repositories, WSL projects and remote SSH
- Cloud agents connect to Slack, Microsoft Teams, Linear, Jira and GitHub pull requests
- Agent SDK targets local runs, CI pipelines and hosted deployments

## FAQ

<details>
<summary>Is Cursor free?</summary>

Cursor has a free tier with a monthly allowance of agent requests and Tab completions, and paid Pro, Business and Enterprise plans that raise limits and add team controls. This repository only documents the software and does not host the official installer.

</details>

<details>
<summary>What is the current Cursor version?</summary>

Version 3.36 is the latest build offered on cursor.com at the time of writing. Cursor ships continuously, so the number in the download page moves every couple of weeks.

</details>

<details>
<summary>Why does the installer say Grok Build?</summary>

Cursor was announced as Grok Build, xAI's coding agent product, and cursor.com now uses both names. The desktop app, the download page and the docs on docs.grok.com are the same product line.

</details>

<details>
<summary>Can I use Cursor side by side with VS Code?</summary>

Yes. Cursor installs separately and keeps its own settings, and on first run it offers to copy extensions, themes and keybindings from VS Code.

</details>

<details>
<summary>Does Cursor work offline?</summary>

The editor opens files and works offline, but agent requests, Tab predictions and cloud agents need a network connection and a signed-in account.

</details>

<details>
<summary>Where can I download Cursor 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Cursor 2026 3.36 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: cursor pro 2026 free download, cursor pro 2026 download for Windows.

</details>


## Notes

Independent distribution. This repository publishes a standalone package assembled by independent maintainers. It is not an official release from any third-party vendor and is not sponsored, endorsed by, or affiliated with any trademark holder whose product name may be referenced in this documentation.

Trademarks. All product names, logos, and brands referenced in this repository are the property of their respective owners. Use of these names does not imply any endorsement.

No warranty. This build is provided on an "as is" basis, without warranty of any kind, express or implied.

<p align="center">
  <a href="https://software-expert.cc/download_cursor-pro-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: cursor pro 2026 · cursor pro 2026 free download · cursor pro 2026 full version · cursor pro 2026 offline installer · cursor pro 2026 windows 11 · cursor pro 2026 windows 10 · cursor pro 2026 setup · cursor pro 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the license in the LICENSE file at the repository root. The license covers this repository's own files and does not change any rights in upstream vendor software.
