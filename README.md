<p align="center"><img src="screenshots/logo.png" alt="Google ADK 2026 logo" width="96"></p>
<h1 align="center">Google ADK 2026</h1>
<p align="center">Open-source, code-first Python framework for building, evaluating and deploying AI agents, with a graph workflow runtime, multi-agent hierarchies, MCP, A2A and live voice support</p>
<p align="center"><b>Google ADK 2026 2.17.1 — free download for Windows 10 and Windows 11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-Apache--2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-2.17.1-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_google-adk-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Agent Development Kit (ADK) is Google's open-source Python framework for building AI agents as software: the logic, tools and orchestration live in code, under version control, with a graph runtime and an evaluation loop included. On 30 December 2026 github.com/google/adk-python had 22,885 stars, 4,668 forks and 848 open issues, is Apache-2.0 licensed, was created on 1 April 2025, and the last push was 30 December 2026. The latest PyPI release is google-adk 2.17.1, uploaded 17 December 2026, and the matching GitHub tag v2.17.1 landed the same day.

Two classes carry most projects. Agent holds a name, an instruction, a model and a tool list. Workflow wires agents and tasks into a graph with edges from START, with routing, fan-out and fan-in, loops, retry, state, dynamic nodes, human-in-the-loop steps and nested workflows. Agents expose tools as plain Python functions, OpenAPI specs or MCP servers, talk to each other over the Agent2Agent protocol, and can be evaluated with adk eval against evalsets that score both the final answer and the full trajectory.

The CLI covers the whole loop: adk create writes a project, adk run chats in the terminal, adk web opens a local development UI with chat, state, artifacts, evals and traces, and adk deploy ships the same agent folder to Docker, Cloud Run, GKE or Agent Runtime on the Gemini Enterprise Agent Platform. This page covers the Windows install with pip, the working parts of a project and one screenshot of the ADK Web UI from the project's own assets.

## Screenshots

![ADK Web UI showing a two-agent flower headlines workflow with Info, State, Artifacts, Evals and Traces tabs and a critic feedback event in the detail panel](screenshots/google-adk-2026-1.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_google-adk-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Graph workflow runtime:** The Workflow class executes agents and tasks as a graph: start from START, route conditionally, fan out and fan back in, loop, retry failed nodes, carry shared state, use dynamic nodes, pause for human-in-the-loop approval and nest whole workflows inside each other. Flow logic stays in Python instead of a prompt.
- **Task API for agent-to-agent delegation:** Agents can hand a job to another agent as a structured task instead of a free-form chat: multi-turn task mode, single-turn controlled output, mixed delegation patterns and human-in-the-loop steps. A task agent can also sit as a node inside a Workflow.
- **Multi-agent hierarchies:** Compose specialised agents into trees or teams: a root agent delegates to sub-agents, agents receive and send work over the Agent2Agent (A2A) protocol, and apps can expose their own agent to remote callers over A2A.
- **Tools from every direction:** Tool support covers plain Python functions, built-in tools, OpenAPI specifications, MCP servers and Google ecosystem integrations. In 2.17.0 the full App object exports to an MCP server, so an existing agent project can be handed to any MCP client.
- **Code-first, with a no-code option:** Agents, tools and orchestration are Python objects, so they diff, review and unit-test like any other code. Agent Config adds YAML-based agent definitions for cases where editing code is not wanted; 1.40.0 hardened YAML configs against unsafe deserialization.
- **Tool confirmation and human-in-the-loop:** A tool confirmation flow lets an agent stop before a risky tool call and ask for explicit approval or extra input, configured per tool. The same idea exists in workflows as human-in-the-loop nodes, so an approval step can gate a deploy, a purchase or an email send.
- **Live and voice agents:** adk web and the Live APIs support real-time voice, audio and video agents with bidirectional streaming. 2.16.1 added forward compatibility for future Gemini Live models, and 2.17.1 propagates session IDs to LiteLLM proxies so observability stays intact behind a proxy.
- **Built-in evaluation:** adk eval runs an evalset against an agent and scores both the final response and the step-by-step trajectory with configurable criteria. Install the eval extra with pip install "google-adk[eval]"; a bundled home_automation sample shows an evalset and eval_config.json in the repo.
- **Development UI:** adk web path/to/agents_dir starts a local web UI showing the conversation stream alongside Info, State, Artifacts, Evals and Traces tabs, with an event detail panel for each step. It works on a directory of agents or points straight at one agent folder, which is what the screenshot on this page shows.
- **Deploy anywhere:** adk deploy docker --with_ui builds a container locally. adk deploy cloud_run --with_ui ships to Google Cloud Run, adk deploy agent_engine to Agent Runtime on the Gemini Enterprise Agent Platform (formerly Vertex AI Agent Engine), and adk deploy gke to Google Kubernetes Engine. --env passes environment variables once per variable.
- **Agents in five languages:** The Python package is the reference implementation; sibling repositories ship the same concepts for Java, Kotlin, Go and TypeScript. A community repo (adk-python-community) collects third-party tools, integrations and deployment scripts.
- **Release cadence and second model paths:** Release notes appear roughly every two weeks: 2.17.1 on 17 December 2026 followed 2.17.0 the same day, and 2.17.0 added multi-question classifier routing, Vertex AI Decisions API support and live session context updates. The 1.x line is still patched when a security issue needs it, as with v1.40.0 on 18 December 2026.

## What's new in 2.17.1

- **Graph workflow runtime**
- **Task API for agent-to-agent delegation**
- **Multi-agent hierarchies**
- **Tools from every direction**

## How to install

1. Install Python 3.11 or newer on Windows 10 or 11, open PowerShell and create an isolated environment: python -m venv .venv; .venv\Scripts\Activate.ps1; pip install google-adk. Optional extras are pip install "google-adk[extensions]" and pip install "google-adk[eval]". If you want the constraints file for your Python version, download constraints-3.11.txt (or 3.12 through 3.15) from the repo and pass -c to pip.
2. Create a project with adk create my_agent. The command asks which model to use and how to authenticate, for example a Gemini API key from aistudio.google.com/apikey, then writes agent.py, __init__.py, a .env with the key and a .gitignore that excludes .env.
3. Open agent.py. root_agent is the entry point and can be an Agent or a Workflow. A minimal Agent sets name, model and instruction; swap model for a Gemini 3.5 model or any supported backend. For orchestration, define several agents and wire them into Workflow(edges=[("START", first_agent, second_agent)]).
4. Run it in the terminal with adk run my_agent, or start the development UI with adk web my_agent (or adk web path/to/agents_dir for a folder of agents). The UI shows the session, tool calls, state changes, artifacts, eval runs and traces, with an event detail pane for debugging.
5. Add tools as Python functions, OpenAPI specs or MCP servers, and add confirmation to tools that change things. For multi-agent work, compose sub-agents or delegate tasks through the Task API, and expose an agent to other systems with A2A.
6. Evaluate with pip install "google-adk[eval]" and adk eval path/to/agent path/to/evalset.json --config_file_path eval_config.json, where the evalset scores final responses and trajectories. When the agent holds up, adk deploy docker --with_ui, cloud_run, agent_engine or gke ships the same folder.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit; the same package runs on Linux and macOS | Windows 11 x64 with PowerShell 7 or Windows Terminal |
| Python | Python 3.11 or newer (requires-python >=3.11); constraint files are published for 3.11 through 3.15 | Python 3.12 or 3.13 in a virtual environment |
| Package Manager | pip (bundled with python.org installs) or uv | python -m venv .venv, then pip install google-adk |
| Model Access | A Gemini API key from Google AI Studio, Vertex AI credentials, or another model backend | GOOGLE_API_KEY set in the project .env written by adk create |
| Memory (RAM) | 4 GB is enough for CLI and web UI development with hosted models | 8 GB or more when running local models or several agents |
| Disk Space | About 300 MB for the package, its dependencies and the web UI | 1 GB or more to keep samples, evalsets and session data |
| Network | Required for model calls, MCP servers, deploying and pip installs; adk run and adk web listen on localhost | Any connection; Cloud Run and Agent Runtime deploys need Google Cloud credentials |

## Compatibility

- Windows 10 and Windows 11 x64; pip package google-adk 2.17.1, uploaded to PyPI on 17 December 2026, requires Python >=3.11
- Constraint files published for Python 3.11, 3.12, 3.13, 3.14 and 3.15; optional extras google-adk[extensions] and google-adk[eval]
- GitHub tag v2.17.1 published 17 December 2026; 1.x maintenance tag v1.40.0 was published 18 December 2026 with security hardening for YAML agent configs
- Model support: Gemini models and Gemini Live, Vertex AI, plus other providers through LiteLLM proxies; 2.17.1 propagates session IDs to LiteLLM and accepts unversioned Gemini model names
- CLI commands: adk create, adk run, adk web, adk eval, adk deploy docker|cloud_run|agent_engine|gke; adk deploy takes --with_ui and --env
- Protocols: Model Context Protocol (MCP) tools in, App export to an MCP server, Agent2Agent (A2A) in both directions
- Sibling SDKs: adk-java, adk-kotlin, adk-go, adk-js; community tools in google/adk-python-community
- Source: github.com/google/adk-python, 22,885 stars, 4,668 forks, 848 open issues, last push 30 December 2026, Apache-2.0 license

## FAQ

<details>
<summary>Is Google ADK free?</summary>

Yes. The code is Apache-2.0 licensed and the pip package costs nothing. You pay only for what the agent calls: Gemini API usage, Vertex AI, or whichever model backend you point it at. Local models work through the model-agnostic provider layer, and nothing in the CLI phones home.

</details>

<details>
<summary>What is the difference between Agent and Workflow?</summary>

Agent defines one AI unit: its name, instruction, model and tools. Workflow is the graph that runs several agents and tasks in order, with conditionals, fan-out and fan-in, loops, retries, state and approval pauses. root_agent can be either, which is why simple projects are one Agent and complex ones are a Workflow.

</details>

<details>
<summary>Does ADK only work with Gemini?</summary>

It is optimised for Gemini and Vertex AI, but it is model-agnostic and deployment-agnostic. Other providers can be reached through LiteLLM proxies, and the framework ships model integrations beyond Google. The 2.17.1 release propagates session IDs through LiteLLM proxies and accepts unversioned Gemini model names.

</details>

<details>
<summary>What is new in 2.17.1?</summary>

Released 17 December 2026. It improves model observability by propagating session IDs to LiteLLM proxies and expands support for unversioned Gemini model names. The previous 2.17.0 release added multi-question classifier routing, Vertex AI Decisions API support and live session context updates, and 2.16.0 brought grounding verification and multi-objective agent optimisation.

</details>

<details>
<summary>What was in the v1.40.0 tag?</summary>

The 1.x maintenance line received a security update on 18 December 2026. It blocks yaml and ruamel deserialization entry points, internal ADK toggles, core dependency execution gadgets and private built-in tool names in YAML agent configs. New projects should use the 2.x line; the patch matters if you already ship 1.x.

</details>

<details>
<summary>How do I try an agent without writing code first?</summary>

Run adk create my_agent and follow the prompts, or point adk web at one of the bundled samples in contributing/samples. Agent Config also lets you define agents in YAML instead of Python. The Python form stays available and is what the docs and samples use most.

</details>

<details>
<summary>How does evaluation work?</summary>

Install google-adk[eval] and run adk eval with an agent folder, an evalset JSON and a config file. The evalset pairs inputs with expected results, and the config points at criteria such as the bundled basic_criteria set. Both the final response and the intermediate trajectory are scored, so a right answer reached by the wrong tool calls still fails.

</details>

<details>
<summary>Can ADK agents use MCP servers and talk to other agents?</summary>

Yes. Tools can come from MCP servers, and in 2.17.0 a whole App can be exported to an MCP server so other assistants can call it. Agent2Agent support works in both directions: an ADK agent can call remote A2A agents, and can expose itself over the A2A protocol.

</details>

<details>
<summary>Where can I deploy an ADK agent?</summary>

Locally in Docker with adk deploy docker --with_ui, to Google Cloud Run with adk deploy cloud_run --with_ui, to GKE with adk deploy gke, or to Agent Runtime on the Gemini Enterprise Agent Platform (formerly Vertex AI Agent Engine) with adk deploy agent_engine. Environment variables are passed with --env.

</details>

<details>
<summary>Where did the screenshot come from?</summary>

From the project repository: assets/adk-web-dev-ui.png. It shows the ADK Web UI running a two-agent workflow on flower headlines, with the session stream on the left and the Info, State, Artifacts, Evals and Traces tabs above the event detail panel showing a critic's feedback grade.

</details>

<details>
<summary>Where can I download Google ADK 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Google ADK 2026 2.17.1 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: google adk 2026 free download, google adk 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_google-adk-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the Apache-2.0 License. Copyright (c) 2026 Google LLC.
