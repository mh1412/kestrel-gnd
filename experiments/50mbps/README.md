# 50 Mbps exploration

The branch fixes frame-mode selection on native SDIO receivers independently
of optional stock-register replay.

`receive-buffer.patch` requests a 160 KiB video receive socket instead of
55 KiB. Apply with `git apply experiments/50mbps/receive-buffer.patch` in an
isolated checkout, then use the normal board build. Normal builds do not
apply this patch automatically. Use a matching Open8030 image that supports
this allocation; it is not a substitute for prompt SDIO servicing.

The patch does not change decoding or display scheduling. Larger buffering
absorbs brief bursts but consumes radio RAM and can permit additional queued
latency. Field performance and latency require separate measurements.
