# HTML (Hypertext Markup Language)

## 1. What Is HTML?

**HTML (Hypertext Markup Language)** is a text-based markup language used to structure and display content on webpages.

- HTML uses special **tags** around content.
- Tags tell the browser how to organize and display webpage elements.
- Webpages of websites such as VU (`vu.edu.pk`) and HEC (`hec.gov.pk`) are built using HTML documents.

## 2. How HTML Works

1. An HTML document starts as a plain text file.
2. Special tags are added around the content.
3. These tags define the webpage's layout, fonts, images, dimensions, and organization.
4. The browser reads the HTML tags and renders the webpage accordingly.

## 3. Viewing Page Source

- **View Page Source** allows us to see the underlying HTML code of a webpage.
- To access it, right-click a webpage and select **View Page Source**.
- When we enter a website's main address without specifying a file path, its default **index page (home page)** is usually loaded.

## 4. Comparing Websites

Websites such as VU and HEC can have different:

- Page layouts
- Image sizes
- Visual designs
- Content organization

These differences come from their HTML structures and styling.

The lecture also demonstrates that sensitive information, such as usernames and passwords, should be protected rather than exposed as plain text.

## 5. Basic Structure of an HTML Document

An HTML document has two main sections: **head** and **body**. The entire document is enclosed within the `<html>` tag.

| Tag | Purpose |
|---|---|
| `<html> ... </html>` | Marks the beginning and end of an HTML document. |
| `<head> ... </head>` | Contains metadata and page details, such as the page title. |
| `<body> ... </body>` | Contains the actual webpage content visible to users. |

### Example

```html
<html>
    <head>
        <title>My First Webpage</title>
    </head>

    <body>
        Welcome to my webpage!
    </body>
</html>
```

## 6. Opening and Closing Tags

- An **opening tag** marks the beginning of an HTML element.
- A **closing tag** marks its end and contains a forward slash (`/`).

Example:

```html
<html> Content goes here </html>
```

## Quick Revision

- **HTML:** Structures webpage content using tags.
- **Browser:** Reads HTML and displays the webpage.
- **View Page Source:** Shows the HTML code behind a webpage.
- **Index Page:** Default homepage of a website.
- **`<html>`:** Entire HTML document.
- **`<head>`:** Metadata and page details.
- **`<body>`:** Visible webpage content.
