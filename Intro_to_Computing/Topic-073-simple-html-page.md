# CS101 Topic 073: Making a Simple HTML Page

The World Wide Web relies on standard formatting languages to structure text, headings, images, and links so that web browsers can render them consistently across different devices. **Hypertext Markup Language (HTML)** is the foundational markup language used to build and present documents on the Web. Topic 073 introduces the fundamental architecture of an HTML document, essential structural tags, hyperlink mechanics, and the practical workflow for creating and testing a web page.

---

## 1. Structural Architecture of an HTML Document

An HTML file uses enclosed markup tags to organize content into distinct structural regions. The entire document is enclosed inside an opening `<html>` tag and a closing `</html>` tag. Internally, every standard HTML document is partitioned into two primary structural sections: the **Head** section and the **Body** section.

```html
<html>
<head>
    <title>Demonstration Page</title>
</head>
<body>
    <h1>My Web Page</h1>
    <p>Click here for another page.</p>
</body>
</html>
```

### Head vs. Body Section

The table below contrasts the functional roles and visibility of the two main sections of an HTML document:

| Document Section | Opening / Closing Tags | Visibility on Browser Viewport | Purpose & Contents |
| :--- | :--- | :--- | :--- |
| **Head Section** | `<head>` ... `</head>` | **Hidden** (Not displayed on screen) | Stores document metadata, administrative information, page titles, and browser instructions (analogous to the recipient/subject lines of a formal letter). |
| **Body Section** | `<body>` ... `</body>` | **Visible** (Rendered on screen) | Contains all user-facing content including headings, paragraphs, formatted text, hyperlinks, images, and embedded media. |

### Tag Syntax Conventions

Most HTML elements require **paired tags**:
1. **Opening Tag**: Begins an element (e.g., `<body>` or `<p>`).
2. **Closing Tag**: Ends an element and includes a forward slash before the tag name (e.g., `</body>` or `</p>`).

While most elements follow this paired structure, certain HTML elements are unpaired or self-closing.

---

## 2. Core HTML Tags

HTML provides dedicated tags to define text hierarchies, paragraphs, and hypertext connections.

### Heading Hierarchy (`<h1>` to `<h6>`)

Headings define the structural hierarchy of text on a web page. HTML offers six heading levels, ranging from `<h1>` down to `<h6>`:

* **`<h1>` Tag**: Renders text in the **largest font size** available on the browser, typically used for the primary page title or major section header.
* **`<h6>` Tag**: Renders text in the **smallest font size** heading level.
* **`<h2>` through `<h5>` Tags**: Provide intermediate font sizes scaled incrementally between `<h1>` and `<h6>`.

### Paragraph Tag (`<p>`)

The `<p>` opening tag and `</p>` closing tag wrap text blocks to form standalone paragraphs. Browsers automatically insert vertical margin space before and after paragraph elements to maintain clean readability.

### Anchor Tag (`<a>`) and Hyperlinks

Hyperlinks enable seamless navigation between different web pages. The **Anchor Tag (`<a>`)** converts plain text or media elements into clickable hyperlinks using the **`href` (Hypertext Reference)** attribute.

```html
<a href="http://www.vu.edu.pk">here</a>
```

* **`<a>`**: Indicates the start of an anchor element.
* **`href="..."`**: Specifies the target URL or destination web address.
* **Anchor Text**: The visible text between `<a>` and `</a>` (e.g., "here") that becomes clickable and highlighted in the browser.
* **`</a>`**: Closes the anchor element.

---

## 3. Practical Example: Complete HTML Web Page

Combining heading, paragraph, and anchor tags produces a functional web page that connects to external sites.

```html
<html>
<head>
    <title>My First Web Page</title>
</head>
<body>
    <h1>My Web Page</h1>
    <p>Click <a href="http://www.vu.edu.pk">here</a> for Virtual University.</p>
    <h6>Subordinate Small Heading Example</h6>
</body>
</html>
```

### Visual Rendering Explanation

When a browser opens this HTML source file:
1. The `<title>` content ("My First Web Page") appears in the browser tab title bar rather than the main window.
2. The `<h1>` element renders "My Web Page" in prominent, large bold typography.
3. The `<p>` element displays "Click here for Virtual University." on a new line.
4. The word **"here"** appears underlined and in a distinct hyperlink color (typically blue). Clicking it instructs the browser to request and display `http://www.vu.edu.pk`.
5. The `<h6>` element displays "Subordinate Small Heading Example" in a noticeably smaller font size at the bottom.

---

## 4. Step-by-Step Hands-On Development Workflow

Creating a web page requires no specialized integrated development environment (IDE). It can be accomplished using standard software tools built into most operating systems:

1. **Write the Source Code**: Open a plain text editor (such as **Notepad** on Windows or TextEdit on macOS) and type the HTML markup.
2. **Save with HTML Extension**: Save the file using a descriptive name ending with a `.html` extension (e.g., `firstpage.html`). Ensure the file type is set to *All Files* in Notepad so `.txt` is not appended to the filename.
3. **Launch in Web Browser**: Double-click the saved `.html` file or open it directly in any web browser (Google Chrome, Mozilla Firefox, Microsoft Edge, or Safari) to view the rendered page.
4. **Iterate and Update**: To modify the page, edit the code in Notepad, save the changes, and click **Refresh / Reload** in the web browser.

---

## 5. Summary & Key Concept Checklist

* **HTML Structure**: Wrapped in `<html>...</html>`, divided into `<head>` (metadata/hidden) and `<body>` (content/visible).
* **Tag Pairs**: Most tags require opening (`<tag>`) and closing (`</tag>`) markers.
* **Headings**: `<h1>` is largest; `<h6>` is smallest.
* **Paragraphs**: Enclosed within `<p>...</p>` tags.
* **Anchors**: `<a href="URL">Clickable Text</a>` creates clickable hyperlinks to external or internal web pages.
* **File Extension**: HTML files must be saved with a `.html` extension and opened in a web browser.
