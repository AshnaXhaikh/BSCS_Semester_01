# Client-Side vs. Server-Side Architecture (Topic 076)

## 1. Core Request-Response Lifecycle

- **Client-Side:** Refers to activities, user interface interactions, animations, and code executed directly on the user's computer or web browser terminal.
- **Server-Side:** Refers to processing, data manipulation, database lookups, and business logic performed remotely on the web server.
- **Request Flow:**
  1. A user enters a URL and the web browser contacts the server to request the page.
  2. Rather than sending back a finished visual display, the server transmits source code (tagged information) to the browser.
  3. The client's browser interprets and renders that code on screen.

---

## 2. Functional Comparison & Examples

| Feature | Client-Side Activities | Server-Side Activities |
| :--- | :--- | :--- |
| **Execution Location** | Executed locally on the user's browser/machine. | Executed remotely on the host server. |
| **Primary Role** | Direct UI feedback, local animations, and user input handling. | User authentication, database searches, and dynamic content generation. |
| **Search Example** | Typing a query into a search bar before pressing Enter. | Searching database records to identify and return matching web pages. |
| **Email Example** | Entering a username and password into form text fields. | Authenticating user credentials to verify validity and fetching account data. |

---

## 3. Core Technologies & Frameworks

### Client-Side Technologies
- **JavaScript:** Developed by Netscape Communications; inserted inside HTML code to handle interactive client-side activities.
- **Java Applets:** Developed by Sun Microsystems; program units embedded in HTML and transferred to the browser for execution.
- **Flash:** Developed by Macromedia; used to manage rich interactive presentations and browser animations.

### Server-Side Technologies
- **CGI (Common Gateway Interface):** An early standard enabling clients to request execution of server-hosted programs.
- **Servlets & JSP (JavaServer Pages):** Developed by Sun Microsystems as an evolution of CGI for server-side processing.
- **ASP (Active Server Pages):** A server-side templating framework developed by Microsoft.
- **PHP (Hypertext Preprocessor):** An open technology used to control server-side activities and script execution.

---

## 4. Security and Ethical Dimensions

- **Client-Side Risk:** Blindly executing code sent by a server in a web browser creates serious security vulnerabilities for the client and ethical concerns for the server.
- **Server-Side Risk:** Blindly executing scripts or commands sent by a client on a web server exposes the server to unauthorized access and security breaches.
