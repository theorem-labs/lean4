query=TestNativeServiceQueryReplayAndDeadlineChange
compiler=TestNativeServiceDoesNotFallBackToLocalCompiler
promote=TestNativeLocalArtifactsReplayAndPromote
paths=TestNativeLibraryDirectoryBoundaries

lake_test_native_rows "${REMOTE_EXEC_ROWS:-}" \
  "N1:$query" \
  "N2:$query" \
  "N3:$compiler" \
  "N4:$query" \
  "N5:$query" \
  "N6:$compiler,$promote,TestLakeRefusesService" \
  'N7:TestNativeNoBuildRejectsMissingServiceLibrary' \
  "T7:$query" \
  'N9:TestNativeObjectDeadlineBlocksPluginAndImporter' \
  "N10:$promote,TestOrdinaryNativeOutputsServeEditorAndShake" \
  "N11:$promote" \
  'N12:TestOrdinaryNativeOutputsServeEditorAndShake' \
  "N13:$promote,TestNativePluginReplaysAfterPromotingOrdinaryObject" \
  'N14:TestNativePluginReplaysAfterPromotingOrdinaryObject' \
  'N15:TestNativePromotionExportsCurrentArtifacts' \
  'N16:TestNativeExternalLibraryIsBuiltLocallyAndLoadedRemotely' \
  "N17:$paths" \
  "N18:$paths" \
  "N19:$paths"
