#include <gio/gio.h>

void find_token_async(GAsyncReadyCallback callback, gpointer user_data);

char *find_token_finish(GAsyncResult *result, GError **error);
