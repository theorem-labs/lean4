#!/usr/bin/env bash
source ../common.sh

lake_test_native \
  TestArchiveCacheDoesNotTurnIntoServiceRecord \
  TestServiceArchiveOnlyRestoreAndPromotion \
  TestArchivePromotionOverlapsAndReplays \
  TestArchivePromotionExportsDuringPromotion \
  TestArchivePromotionFailureDoesNotPublish \
  TestArchivePromotionCancellationDoesNotPublish
