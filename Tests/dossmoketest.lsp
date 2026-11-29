(defun c:dossmoketest ( / ver tempDir dirPick testList excelApp)
  (princ "\n--- Starting DOSLibNext Smoke Test ---")

  ;; 1. Core / Version & System Info
  (setq ver (dos_version))
  (princ (strcat "\n[OK] dos_version: " (vl-princ-to-string ver)))

  (setq tempDir (dos_tempdir))
  (princ (strcat "\n[OK] dos_tempdir: " (vl-princ-to-string tempDir)))

  (princ (strcat "\n[OK] dos_username: " (vl-princ-to-string (dos_username))))
  (princ (strcat "\n[OK] dos_computer: " (vl-princ-to-string (dos_computer))))

  ;; 2. String & List Functions
  (setq testList (dos_strtokens "A,B,C,D" ","))
  (princ (strcat "\n[OK] dos_strtokens: " (vl-princ-to-string testList)))
  (princ (strcat "\n[OK] dos_strformat: " (dos_strformat "%s-%d" "Test" 2027)))

  ;; 3. ActiveX / Variant / SafeArray Check (AutoLISP uses TYPE instead of FBOUNDP)
  (if (member (type dos_axcall) '(SUBR EXRXSUBR))
    (princ "\n[OK] dos_axcall is registered.")
    (princ "\n[WARN] dos_axcall not found.")
  )

  ;; 4. Interactive Folder Dialog Test (Tests CDosFolderDialog fix)
  (setq dirPick (dos_getdir "DOSLibNext Test - Select a Folder" tempDir))
  (if dirPick
    (princ (strcat "\n[OK] dos_getdir selected: " dirPick))
    (princ "\n[OK] dos_getdir cancelled cleanly.")
  )

  ;; 5. Message Box Test
  (dos_msgbox "DOSLibNext 1.1.1 smoke test complete!" "DOSLibNext" 1 4)

  (princ "\n--- Smoke Test Finished ---")
  (princ)
)

(princ "\nType dossmoketest to run the smoke test.")
(princ)

