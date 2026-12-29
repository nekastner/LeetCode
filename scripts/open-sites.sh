#!/bin/bash

URLS=(
	"https://leetcode.com/problemset/"
	"https://nekastner.atlassian.net/jira/software/projects/LC/boards/35?filter=&groupBy=none"
)

for url in "${URLS[@]}"; do
	setsid -f xdg-open "$url" >/dev/null 2>&1
done
