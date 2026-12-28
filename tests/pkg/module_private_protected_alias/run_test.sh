# An importer of a module that exports a private protected declaration under another namespace must
# resolve an atomic name as before: the protected tag of the private alias target stays readable.
rm -rf .lake
lake build AliasP
