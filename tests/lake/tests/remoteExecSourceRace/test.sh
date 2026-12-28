#!/usr/bin/env bash
source ../common.sh

lake_test_native TestServiceSourceRace TestServicePromotionSourceRace TestServiceSourceRaceDoesNotPublishUsageKey
