# CS101 Study Guide: The Software Engineering Discipline

## 1. Introduction to Software Engineering
Just as **electrical engineering** focuses on electrical devices, **mechanical engineering** on machines, and **civil engineering** on buildings and infrastructure, **software engineering** focuses on designing, building, and supervising the construction of large, reliable software systems that satisfy human users.

---

## 2. Project Planning & Management Challenges
Whether constructing a large physical structure (such as a 5-floor, $50 \times 90$ ft commercial building, a cathedral, or an automobile) or developing a large software system, engineers must answer six core questions:

1. **Estimation:** How can you estimate the cost in time, money, and resources to complete the project? *(Note: Past averages are not exact guarantees for a new project.)*
2. **Decomposition:** How can you divide the project into manageable pieces?
3. **Compatibility & Integration:** How can you ensure that the pieces produced fit together properly? *(e.g., matching window dimensions in a building or module interfaces in software.)*
4. **Communication:** How can teams working on various pieces communicate, and will discussions follow protocols and be tracked?
5. **Progress Tracking:** How can you measure progress and detect time or cost overruns early?
6. **Managing Detail:** How can you cope with the wide range of details (from structural pillars to doorknobs and stained glass)?

**Consequences of poor estimation and planning:** Cost overruns, late delivery of products, dissatisfied customers, and lost repeat business.

---

## 3. Why Software Engineering Differs from Traditional Engineering

### A. Lack of Generic Prefabricated ("Off-the-Shelf") Components
* **Traditional Engineering:** Long benefited from reusing standardized, off-the-shelf building blocks. For example, a car manufacturer does not design a brand-new engine or transmission from scratch for every new model.
* **Software Engineering:** Historically lagged because existing software components were **domain-specific** (designed tightly around one specific application). As a result, complex software systems were often built from scratch ("reinventing the wheel"), though progress in component-based development is steadily improving reuse.

### B. Lack of Quantitative Metrics
* **Complexity:** To project development cost, engineers want to measure a product's "complexity," but reliable quantitative **metrics** for software complexity remain difficult to define.
* **Quality & Wear:** Mechanical engineering uses metrics like **mean time between failures (MTBF)** to measure how well a device endures physical wear. Because **software does not wear out**, MTBF is not directly applicable to software quality.

### C. Theoretical Foundation
* Traditional fields like mechanical and electrical engineering are grounded in the established science of **physics**.
* Software engineering is still searching for an equally rigorous mathematical/scientific foundation.

---

## 4. Two Levels of Software Engineering Research
| Researcher Type | Focus | Status |
| :--- | :--- | :--- |
| **Practitioners** | Developing practical methodologies and techniques for immediate real-world use. | Often subjective; past approaches are frequently replaced by newer ones that may also become obsolete. |
| **Theoreticians** | Searching for underlying principles and theories for stable, long-term foundations. | Progress continues to be slow, yet remains essential. |

---

## 5. High Stakes: Why Reliability Matters
Modern society depends heavily on large software systems across **economy, healthcare, government, law enforcement, transportation, and defense**. Software errors have historically caused severe disasters and near-disasters:
* The rising moon being misinterpreted as a nuclear attack.
* A **one-day loss of \$5 million** by the Bank of New York.
* Loss of space probes.
* Radiation overdoses that killed and paralyzed patients.
* Simultaneous disruption of telephone communications across large regions.

---

## 6. CASE Tools & Integrated Development Environments (IDEs)

### Computer-Aided Software Engineering (CASE)
**CASE** applies computer technology to streamline and standardize the software development process through **CASE tools**, including:
* **Project planning systems:** Cost estimation, project scheduling, and personnel allocation.
* **Project management systems:** Monitoring development progress.
* **Documentation tools:** Writing and organizing documentation.
* **Prototyping and simulation systems:** Building and testing prototypes.
* **Interface design systems:** Designing graphical user interfaces (GUIs).
* **Programming systems:** Writing and debugging programs.

*Note:* Some CASE tools are general-purpose office apps adopted by engineers (word processors, spreadsheets, email), while others are specialized engineering suites.

### Integrated Development Environments (IDEs)
**IDEs** combine core software construction tools into a single integrated package:
* Code editors
* Compilers
* Debugging tools
* **Simulators** (especially common in smartphone app development, displaying graphically how software will perform on a device).

---

## 7. Quick Exam Summary Table
| Concept | Key Definition / Takeaway |
| :--- | :--- |
| **Off-the-shelf components** | Pre-built generic parts; harder in software historically due to domain-specific designs. |
| **Metrics** | Quantitative techniques for measuring software properties (like complexity or quality). |
| **Practitioners vs. Theoreticians** | Immediate practical tools vs. long-term foundational theories. |
| **CASE tools** | Computerized tools supporting the full software lifecycle (planning, docs, UI, coding). |
| **IDE** | Single package combining editor, compiler, debugger (and often simulators). |
