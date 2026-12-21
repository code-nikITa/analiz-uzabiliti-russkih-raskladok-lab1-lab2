// Make sure extern symbols are exported on Windows//комментарии на русском
#ifdef WIN32  //  комментарии на русском
# define EXTERN __declspec(dllexport)  //  комментарии на русском
#else  //  комментарии на русском
# define EXTERN  //  комментарии на русском
#endif  //  комментарии на русском
#include <assert.h>  //  комментарии на русском
#include <limits.h>  //  комментарии на русском
#include <stdbool.h>  //  комментарии на русском
#include <stddef.h>  //  комментарии на русском
#include <stdint.h>  //  комментарии на русском
#include <stdio.h>  //  комментарии на русском
#include <stdlib.h>  //  комментарии на русском
#include <string.h>  //  комментарии на русском
#ifdef ENABLE_ASAN_UBSAN  //  комментарии на русском
# include <sanitizer/asan_interface.h>  //  комментарии на русском
# ifndef MSWIN  //  комментарии на русском
#  include <sanitizer/ubsan_interface.h>  //  комментарии на русском
# endif  //  комментарии на русском
#endif  //  комментарии на русском
  //  комментарии на русском
#include "auto/config.h"  // IWYU pragma: keep  //  комментарии на русском
#include "klib/kvec.h"  //  комментарии на русском
#include "nvim/api/extmark.h"  //  комментарии на русском
#include "nvim/api/private/defs.h"  //  комментарии на русском
#include "nvim/api/private/helpers.h"  //  комментарии на русском
#include "nvim/api/ui.h"  //  комментарии на русском
#include "nvim/arglist.h"  //  комментарии на русском
#include "nvim/ascii_defs.h"  //  комментарии на русском
#include "nvim/autocmd.h"  //  комментарии на русском
#include "nvim/autocmd_defs.h"  //  комментарии на русском
#include "nvim/buffer.h"  //  комментарии на русском
#include "nvim/buffer_defs.h"  //  комментарии на русском
#include "nvim/channel.h"  //  комментарии на русском
#include "nvim/channel_defs.h"  //  комментарии на русском
#include "nvim/context.h"  //  комментарии на русском
#include "nvim/decoration.h"  //  комментарии на русском
#include "nvim/decoration_provider.h"  //  комментарии на русском
#include "nvim/diff.h"  //  комментарии на русском
#include "nvim/drawline.h"  //  комментарии на русском
#include "nvim/drawscreen.h"  //  комментарии на русском
#include "nvim/errors.h"  //  комментарии на русском
#include "nvim/eval.h"  //  комментарии на русском
#include "nvim/eval/typval.h"  //  комментарии на русском
#include "nvim/eval/typval_defs.h"  //  комментарии на русском
#include "nvim/eval/userfunc.h"  //  комментарии на русском
#include "nvim/eval/vars.h"  //  комментарии на русском
#include "nvim/event/loop.h"  //  комментарии на русском
#include "nvim/event/multiqueue.h"  //  комментарии на русском
#include "nvim/event/proc.h"  //  комментарии на русском
#include "nvim/event/socket.h"  //  комментарии на русском
#include "nvim/event/stream.h"  //  комментарии на русском
#include "nvim/ex_cmds.h"  //  комментарии на русском
#include "nvim/ex_docmd.h"  //  комментарии на русском
#include "nvim/ex_getln.h"  //  комментарии на русском
#include "nvim/extmark.h"  //  комментарии на русском
#include "nvim/fileio.h"  //  комментарии на русском
#include "nvim/fold.h"  //  комментарии на русском
#include "nvim/garray.h"  //  комментарии на русском
#include "nvim/gettext_defs.h"  //  комментарии на русском
#include "nvim/globals.h"  //  комментарии на русском
#include "nvim/grid.h"  //  комментарии на русском
#include "nvim/hashtab.h"  //  комментарии на русском
#include "nvim/highlight.h"  //  комментарии на русском
#include "nvim/highlight_group.h"  //  комментарии на русском
#include "nvim/input.h"  //  комментарии на русском
#include "nvim/keycodes.h"  //  комментарии на русском
#include "nvim/log.h"  //  комментарии на русском
#include "nvim/lua/executor.h"  //  комментарии на русском
#include "nvim/lua/secure.h"  //  комментарии на русском
#include "nvim/lua/treesitter.h"  //  комментарии на русском
#include "nvim/macros_defs.h"  //  комментарии на русском
#include "nvim/main.h"  //  комментарии на русском
#include "nvim/mapping.h"  //  комментарии на русском
#include "nvim/mark.h"  //  комментарии на русском
#include "nvim/memline.h"  //  комментарии на русском
#include "nvim/memory.h"  //  комментарии на русском
#include "nvim/message.h"  //  комментарии на русском
#include "nvim/mouse.h"  //  комментарии на русском
#include "nvim/move.h"  //  комментарии на русском
#include "nvim/msgpack_rpc/channel.h"  //  комментарии на русском
#include "nvim/msgpack_rpc/server.h"  //  комментарии на русском
#include "nvim/normal.h"  //  комментарии на русском
#include "nvim/ops.h"  //  комментарии на русском
#include "nvim/option.h"  //  комментарии на русском
#include "nvim/option_defs.h"  //  комментарии на русском
#include "nvim/option_vars.h"  //  комментарии на русском
#include "nvim/os/fs.h"  //  комментарии на русском
#include "nvim/os/input.h"  //  комментарии на русском
#include "nvim/os/lang.h"  //  комментарии на русском
#include "nvim/os/os.h"  //  комментарии на русском
#include "nvim/os/os_defs.h"  //  комментарии на русском
#include "nvim/os/signal.h"  //  комментарии на русском
#include "nvim/os/stdpaths_defs.h"  //  комментарии на русском
#include "nvim/path.h"  //  комментарии на русском
#include "nvim/popupmenu.h"  //  комментарии на русском
#include "nvim/profile.h"  //  комментарии на русском
#include "nvim/quickfix.h"  //  комментарии на русском
#include "nvim/register.h"  //  комментарии на русском
#include "nvim/runtime.h"  //  комментарии на русском
#include "nvim/runtime_defs.h"  //  комментарии на русском
#include "nvim/shada.h"  //  комментарии на русском
#include "nvim/statusline.h"  //  комментарии на русском
#include "nvim/strings.h"  //  комментарии на русском
#include "nvim/syntax.h"  //  комментарии на русском
#include "nvim/terminal.h"  //  комментарии на русском
#include "nvim/types_defs.h"  //  комментарии на русском
#include "nvim/ui.h"  //  комментарии на русском
#include "nvim/ui_client.h"  //  комментарии на русском
#include "nvim/ui_compositor.h"  //  комментарии на русском
#include "nvim/version.h"  //  комментарии на русском
#include "nvim/vim_defs.h"  //  комментарии на русском
#include "nvim/window.h"  //  комментарии на русском
#include "nvim/winfloat.h"  //  комментарии на русском
  //  комментарии на русском
#ifdef MSWIN  //  комментарии на русском
# include "nvim/os/os_win_console.h"  //  комментарии на русском
# ifndef _UCRT  //  комментарии на русском
#  error UCRT is the only supported C runtime on windows  //  комментарии на русском
# endif  //  комментарии на русском
#endif  //  комментарии на русском
  //  комментарии на русском
#if defined(MSWIN) && !defined(MAKE_LIB)  //  комментарии на русском
# include "nvim/mbyte.h"  //  комментарии на русском
#endif  //  комментарии на русском
  //  комментарии на русском
// values for "window_layout"  //  комментарии на русском
enum {  //  комментарии на русском
  WIN_HOR = 1,   // "-o" horizontally split windows  //  комментарии на русском
  WIN_VER = 2,   // "-O" vertically split windows  //  комментарии на русском
  WIN_TABS = 3,  // "-p" windows on tab pages  //  комментарии на русском
};  //  комментарии на русском
  //  комментарии на русском
// Values for edit_type.  //  комментарии на русском
enum {  //  комментарии на русском
  EDIT_NONE = 0,   // no edit type yet  //  комментарии на русском
  EDIT_FILE = 1,   // file name argument[s] given, use argument list  //  комментарии на русском
  EDIT_STDIN = 2,  // read file from stdin  //  комментарии на русском
  EDIT_TAG = 3,    // tag name argument given, use tagname  //  комментарии на русском
  EDIT_QF = 4,     // start in quickfix mode  //  комментарии на русском
};  //  комментарии на русском
  //  комментарии на русском
#include "main.c.generated.h"  //  комментарии на русском
  //  комментарии на русском
Loop main_loop;  //  комментарии на русском
  //  комментарии на русском
static char *argv0 = NULL;  //  комментарии на русском
  //  комментарии на русском
// Error messages  //  комментарии на русском
static const char *err_arg_missing = N_("Argument missing after");  //  комментарии на русском
static const char *err_opt_garbage = N_("Garbage after option argument");  //  комментарии на русском
static const char *err_opt_unknown = N_("Unknown option argument");  //  комментарии на русском
static const char *err_too_many_args = N_("Too many edit arguments");  //  комментарии на русском
static const char *err_extra_cmd =  //  комментарии на русском
  N_("Too many \"+command\", \"-c command\" or \"--cmd command\" arguments");  //  комментарии на русском
  //  комментарии на русском
void event_init(void)  //  комментарии на русском
{  //  комментарии на русском
  loop_init(&main_loop, NULL);  //  комментарии на русском
  env_init();  //  комментарии на русском
  resize_events = multiqueue_new_child(main_loop.events);  //  комментарии на русском
  //  комментарии на русском
  autocmd_init();  //  комментарии на русском
  signal_init();  //  комментарии на русском
  // mspgack-rpc initialization  //  комментарии на русском
  channel_init();  //  комментарии на русском
  terminal_init();  //  комментарии на русском
  ui_init();  //  комментарии на русском
  TIME_MSG("event init");  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// @returns false if main_loop could not be closed gracefully  //  комментарии на русском
static bool event_teardown(void)  //  комментарии на русском
{  //  комментарии на русском
  if (!main_loop.events) {  //  комментарии на русском
    return true;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  multiqueue_process_events(main_loop.events);  //  комментарии на русском
  loop_poll_events(&main_loop, 0);  // Drain thread_events, fast_events.  //  комментарии на русском
  server_teardown();  //  комментарии на русском
  channel_teardown();  //  комментарии на русском
  proc_teardown(&main_loop);  //  комментарии на русском
  timer_teardown();  //  комментарии на русском
  signal_teardown();  //  комментарии на русском
  terminal_teardown();  //  комментарии на русском
  //  комментарии на русском
  return loop_close(&main_loop, true);  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Performs early initialization.  //  комментарии на русском
static void early_init(mparm_T *paramp)  //  комментарии на русском
{  //  комментарии на русском
  os_hint_priority();  //  комментарии на русском
  estack_init();  //  комментарии на русском
  cmdline_init();  //  комментарии на русском
  eval_init();          // init global variables  //  комментарии на русском
  set_vim_var_nr(VV_STARTTIME, (varnumber_T)os_realtime());  //  комментарии на русском
  init_path(argv0 ? argv0 : "nvim");  //  комментарии на русском
  init_normal_cmds();   // Init the table of Normal mode commands.  //  комментарии на русском
  runtime_init();  //  комментарии на русском
  highlight_init();  //  комментарии на русском
  //  комментарии на русском
#ifdef MSWIN  //  комментарии на русском
  OSVERSIONINFO ovi;  //  комментарии на русском
  ovi.dwOSVersionInfoSize = sizeof(ovi);  //  комментарии на русском
  // Disable warning about GetVersionExA being deprecated. There doesn't seem to be a convenient  //  комментарии на русском
  // replacement that doesn't add a ton of extra code as of writing this.  //  комментарии на русском
# ifdef _MSC_VER  //  комментарии на русском
#  pragma warning(suppress : 4996)  //  комментарии на русском
  GetVersionEx(&ovi);  //  комментарии на русском
# else  //  комментарии на русском
  GetVersionEx(&ovi);  //  комментарии на русском
# endif  //  комментарии на русском
  snprintf(windowsVersion, sizeof(windowsVersion), "%d.%d",  //  комментарии на русском
           (int)ovi.dwMajorVersion, (int)ovi.dwMinorVersion);  //  комментарии на русском
#endif  //  комментарии на русском
  //  комментарии на русском
  TIME_MSG("early init");  //  комментарии на русском
  //  комментарии на русском
  // Setup to use the current locale (for ctype() and many other things).  //  комментарии на русском
  // NOTE: Translated messages with encodings other than latin1 will not  //  комментарии на русском
  // work until set_init_1() has been called!  //  комментарии на русском
  init_locale();  //  комментарии на русском
  //  комментарии на русском
  // tabpage local options (p_ch) must be set before allocating first tabpage.  //  комментарии на русском
  set_init_tablocal();  //  комментарии на русском
  //  комментарии на русском
  // Allocate the first tabpage, window and buffer.  //  комментарии на русском
  win_alloc_first();  //  комментарии на русском
  TIME_MSG("init first window");  //  комментарии на русском
  //  комментарии на русском
  alist_init(&global_alist);    // Init the argument list to empty.  //  комментарии на русском
  global_alist.id = 0;  //  комментарии на русском
  //  комментарии на русском
  // Set the default values for the options.  //  комментарии на русском
  // First find out the home directory, needed to expand "~" in options.  //  комментарии на русском
  init_homedir();               // find real value of $HOME  //  комментарии на русском
  set_init_1(paramp != NULL ? paramp->clean : false);  //  комментарии на русском
  log_init();  //  комментарии на русском
  TIME_MSG("inits 1");  //  комментарии на русском
  //  комментарии на русском
  set_lang_var();               // set v:lang and v:ctype  //  комментарии на русском
  //  комментарии на русском
  // initialize quickfix list  //  комментарии на русском
  qf_init_stack();  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
#ifdef MAKE_LIB  //  комментарии на русском
int nvim_main(int argc, char **argv);  // silence -Wmissing-prototypes  //  комментарии на русском
int nvim_main(int argc, char **argv)  //  комментарии на русском
#else  //  комментарии на русском
int main(int argc, char **argv)  //  комментарии на русском
#endif  //  комментарии на русском
{  //  комментарии на русском
  argv0 = argv[0];  //  комментарии на русском
  TO_SLASH(argv0);  //  комментарии на русском
  //  комментарии на русском
  if (!appname_is_valid()) {  //  комментарии на русском
    fprintf(stderr, "$NVIM_APPNAME must be a name or relative path.\n");  //  комментарии на русском
    exit(1);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  char *fname = NULL;     // file name from command line  //  комментарии на русском
  mparm_T params;         // various parameters passed between  //  комментарии на русском
                          // main() and other functions.  //  комментарии на русском
  //  комментарии на русском
  // Many variables are in `params` so that we can pass them around easily.  //  комментарии на русском
  // `argc` and `argv` are also copied, so that they can be changed.  //  комментарии на русском
  init_params(&params, argc, argv);  //  комментарии на русском
  //  комментарии на русском
  init_startuptime(&params);  //  комментарии на русском
  //  комментарии на русском
  // Need to find "--clean" before actually parsing arguments.  //  комментарии на русском
  for (int i = 1; i < params.argc; i++) {  //  комментарии на русском
    if (STRICMP(params.argv[i], "--clean") == 0) {  //  комментарии на русском
      params.clean = true;  //  комментарии на русском
      break;  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  event_init();  //  комментарии на русском
  //  комментарии на русском
  early_init(&params);  //  комментарии на русском
  //  комментарии на русском
  set_argv_var(argv, argc);  // set v:argv  //  комментарии на русском
  //  комментарии на русском
  // Check if we have an interactive window.  //  комментарии на русском
  check_and_set_isatty(&params);  //  комментарии на русском
  //  комментарии на русском
  // Process the command line arguments.  File names are put in the global  //  комментарии на русском
  // argument list "global_alist".  //  комментарии на русском
  command_line_scan(&params);  //  комментарии на русском
  //  комментарии на русском
  set_argf_var();  //  комментарии на русском
  //  комментарии на русском
  nlua_init(argv, argc, params.lua_arg0);  //  комментарии на русском
  TIME_MSG("init lua interpreter");  //  комментарии на русском
  //  комментарии на русском
  // On Windows, channel_from_stdio() replaces fd 2 with CONOUT$ (for ConPTY  //  комментарии на русском
  // support). Save a dup of the original stderr first so that if server_init()  //  комментарии на русском
  // fails, print_mainerr() can write through the pipe to the TUI client's relay.  //  комментарии на русском
#ifdef MSWIN  //  комментарии на русском
  int startup_stderr_fd = -1;  //  комментарии на русском
  if (embedded_mode) {  //  комментарии на русском
    startup_stderr_fd = os_dup_cloexec(STDERR_FILENO);  //  комментарии на русском
  }  //  комментарии на русском
#endif  //  комментарии на русском
  //  комментарии на русском
  if (embedded_mode) {  //  комментарии на русском
    const char *err;  //  комментарии на русском
    if (!channel_from_stdio(true, CALLBACK_READER_INIT, &err)) {  //  комментарии на русском
      abort();  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (GARGCOUNT > 0) {  //  комментарии на русском
    fname = get_fname(&params);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // Recovery mode without a file name: List swap files.  //  комментарии на русском
  // In this case, no UI is needed.  //  комментарии на русском
  if (recoverymode && fname == NULL) {  //  комментарии на русском
    headless_mode = true;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
#ifdef MSWIN  //  комментарии на русском
  // on windows we use CONIN special file, thus we don't know this yet.  //  комментарии на русском
  bool has_term = true;  //  комментарии на русском
#else  //  комментарии на русском
  bool has_term = (stdin_isatty || stdout_isatty || stderr_isatty);  //  комментарии на русском
#endif  //  комментарии на русском
  bool use_builtin_ui = (has_term && !headless_mode && !embedded_mode && !silent_mode);  //  комментарии на русском
  //  комментарии на русском
  if (params.remote) {  //  комментарии на русском
    remote_request(&params, params.remote, params.server_addr, argc, argv,  //  комментарии на русском
                   use_builtin_ui);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  bool remote_ui = (ui_client_channel_id != 0);  //  комментарии на русском
  //  комментарии на русском
  if (use_builtin_ui && !remote_ui) {  //  комментарии на русском
    ui_client_forward_stdin = !stdin_isatty;  //  комментарии на русском
    uint64_t rv = ui_client_start_server(get_vim_var_str(VV_PROGPATH),  //  комментарии на русском
                                         (size_t)params.argc, params.argv);  //  комментарии на русском
    if (!rv) {  //  комментарии на русском
      fprintf(stderr, "Failed to start Nvim server!\n");  //  комментарии на русском
      os_exit(1);  //  комментарии на русском
    }  //  комментарии на русском
    ui_client_channel_id = rv;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // NORETURN: Start builtin UI client.  //  комментарии на русском
  if (ui_client_channel_id) {  //  комментарии на русском
    ui_client_run();  // NORETURN  //  комментарии на русском
  }  //  комментарии на русском
  assert(!ui_client_channel_id && !use_builtin_ui);  //  комментарии на русском
  // Nvim server...  //  комментарии на русском
  //  комментарии на русском
  if (!server_init(params.listen_addr)) {  //  комментарии на русском
#ifdef MSWIN  //  комментарии на русском
    // Restore the original stderr (pipe to TUI client) so print_mainerr()  //  комментарии на русском
    // output is visible in the TUI terminal via the relay in on_channel_output.  //  комментарии на русском
    if (startup_stderr_fd >= 0) {  //  комментарии на русском
      dup2(startup_stderr_fd, STDERR_FILENO);  //  комментарии на русском
      close(startup_stderr_fd);  //  комментарии на русском
      startup_stderr_fd = -1;  //  комментарии на русском
    }  //  комментарии на русском
#endif  //  комментарии на русском
    mainerr(IObuff, NULL, NULL);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
#ifdef MSWIN  //  комментарии на русском
  // Server started successfully. Close the saved fd so the pipe write end is  //  комментарии на русском
  // fully released — child processes inherit CONOUT$ (fd 2), not the pipe.  //  комментарии на русском
  if (startup_stderr_fd >= 0) {  //  комментарии на русском
    close(startup_stderr_fd);  //  комментарии на русском
    startup_stderr_fd = -1;  //  комментарии на русском
  }  //  комментарии на русском
#endif  //  комментарии на русском
  //  комментарии на русском
  TIME_MSG("expanding arguments");  //  комментарии на русском
  //  комментарии на русском
  if (params.diff_mode && params.window_count == -1) {  //  комментарии на русском
    params.window_count = 0;            // open up to 3 windows  //  комментарии на русском
  }  //  комментарии на русском
  // Don't redraw until much later.  //  комментарии на русском
  RedrawingDisabled++;  //  комментарии на русском
  //  комментарии на русском
  setbuf(stdout, NULL);  // NOLINT(bugprone-unsafe-functions)  //  комментарии на русском
  //  комментарии на русском
  full_screen = !silent_mode;  //  комментарии на русском
  //  комментарии на русском
  // Set the default values for the options that use Rows and Columns.  //  комментарии на русском
  win_init_size();  //  комментарии на русском
  // Set the 'diff' option now, so that it can be checked for in a vimrc  //  комментарии на русском
  // file.  There is no buffer yet though.  //  комментарии на русском
  if (params.diff_mode) {  //  комментарии на русском
    diff_win_options(firstwin, false);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  assert(p_ch >= 0 && Rows >= p_ch && Rows - p_ch <= INT_MAX);  //  комментарии на русском
  cmdline_row = Rows - (int)p_ch;  //  комментарии на русском
  msg_row = cmdline_row;  //  комментарии на русском
  default_grid_alloc();  // allocate screen buffers  //  комментарии на русском
  set_init_2(headless_mode);  //  комментарии на русском
  TIME_MSG("inits 2");  //  комментарии на русском
  //  комментарии на русском
  msg_scroll = true;  //  комментарии на русском
  no_wait_return = true;  //  комментарии на русском
  //  комментарии на русском
  init_highlight(true, false);  // Default highlight groups.  //  комментарии на русском
  ui_comp_syn_init();  //  комментарии на русском
  TIME_MSG("init highlight");  //  комментарии на русском
  //  комментарии на русском
  // Set the break level after the terminal is initialized.  //  комментарии на русском
  debug_break_level = params.use_debug_break_level;  //  комментарии на русском
  //  комментарии на русском
  // Wait for UIs to set up Nvim or show early messages  //  комментарии на русском
  // and prompts (--cmd, swapfile dialog, …).  //  комментарии на русском
  bool use_remote_ui = (embedded_mode && !headless_mode);  //  комментарии на русском
  if (use_remote_ui) {  //  комментарии на русском
    TIME_MSG("waiting for UI");  //  комментарии на русском
    remote_ui_wait_for_attach();  //  комментарии на русском
    TIME_MSG("done waiting for UI");  //  комментарии на русском
    firstwin->w_prev_height = firstwin->w_height;  // may have changed  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // prepare screen now  //  комментарии на русском
  starting = NO_BUFFERS;  //  комментарии на русском
  screenclear();  //  комментарии на русском
  win_new_screensize();  //  комментарии на русском
  TIME_MSG("clear screen");  //  комментарии на русском
  //  комментарии на русском
  // Handle "foo | nvim". EDIT_FILE may be overwritten now. #6299  //  комментарии на русском
  if (edit_stdin(&params)) {  //  комментарии на русском
    params.edit_type = EDIT_STDIN;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (params.scriptin) {  //  комментарии на русском
    if (!open_scriptin(params.scriptin)) {  //  комментарии на русском
      os_exit(2);  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  if (params.scriptout) {  //  комментарии на русском
    scriptout = os_fopen(params.scriptout, params.scriptout_append ? APPENDBIN : WRITEBIN);  //  комментарии на русском
    if (scriptout == NULL) {  //  комментарии на русском
      fprintf(stderr, _("Cannot open for script output: \""));  //  комментарии на русском
      fprintf(stderr, "%s\"\n", params.scriptout);  //  комментарии на русском
      os_exit(2);  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  nlua_init_defaults();  //  комментарии на русском
  //  комментарии на русском
  TIME_MSG("init default mappings & autocommands");  //  комментарии на русском
  //  комментарии на русском
  bool vimrc_none = strequal(params.use_vimrc, "NONE");  //  комментарии на русском
  //  комментарии на русском
  // Reset 'loadplugins' for "-u NONE" before "--cmd" arguments.  //  комментарии на русском
  // Allows for setting 'loadplugins' there.  //  комментарии на русском
  // For --clean we still want to load plugins.  //  комментарии на русском
  p_lpl = vimrc_none ? params.clean : p_lpl;  //  комментарии на русском
  //  комментарии на русском
  // Execute --cmd arguments.  //  комментарии на русском
  exe_pre_commands(&params);  //  комментарии на русском
  //  комментарии на русском
  if (!vimrc_none || params.clean) {  //  комментарии на русском
    // Sources ftplugin.vim and indent.vim. We do this *before* the user startup scripts to ensure  //  комментарии на русском
    // ftplugins run before FileType autocommands defined in the init file (which allows those  //  комментарии на русском
    // autocommands to overwrite settings from ftplugins).  //  комментарии на русском
    filetype_plugin_enable();  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // Source startup scripts.  //  комментарии на русском
  source_startup_scripts(&params);  //  комментарии на русском
  //  комментарии на русском
  // If using the runtime (-u is not NONE), enable syntax & filetype plugins.  //  комментарии на русском
  if (!vimrc_none || params.clean) {  //  комментарии на русском
    // Sources filetype.lua unless the user explicitly disabled it with :filetype off.  //  комментарии на русском
    filetype_maybe_enable();  //  комментарии на русском
    // Sources syntax/syntax.vim. We do this *after* the user startup scripts so that users can  //  комментарии на русском
    // disable syntax highlighting with `:syntax off` if they wish.  //  комментарии на русском
    syn_maybe_enable();  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  set_vim_var_nr(VV_VIM_DID_INIT, 1);  //  комментарии на русском
  //  комментарии на русском
  // Read all the plugin files.  //  комментарии на русском
  load_plugins();  //  комментарии на русском
  //  комментарии на русском
  // Decide about window layout for diff mode after reading vimrc.  //  комментарии на русском
  set_window_layout(&params);  //  комментарии на русском
  //  комментарии на русском
  // "nvim -r" (recovery mode) without a file name: List swap files.  //  комментарии на русском
  if (recoverymode && fname == NULL) {  //  комментарии на русском
    typval_T items_tv;  //  комментарии на русском
    tv_list_alloc_ret(&items_tv, 0);  //  комментарии на русском
    recover_names(NULL, false, items_tv.vval.v_list);  //  комментарии на русском
    typval_T lua_args[] = { items_tv, { .v_type = VAR_UNKNOWN } };  //  комментарии на русском
    nlua_call_typval("vim._core.swapfile", "list_swaps", lua_args, NULL);  //  комментарии на русском
    tv_clear(&items_tv);  //  комментарии на русском
    os_exit(0);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // Set some option defaults after reading vimrc files.  //  комментарии на русском
  set_init_3();  //  комментарии на русском
  TIME_MSG("inits 3");  //  комментарии на русском
  //  комментарии на русском
  // "-n" argument: Disable swap file by setting 'updatecount' to 0.  //  комментарии на русском
  // Note that this overrides anything from a vimrc file.  //  комментарии на русском
  if (params.no_swap_file) {  //  комментарии на русском
    p_uc = 0;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // XXX: Minimize 'updatetime' for -es/-Es. #7679  //  комментарии на русском
  if (silent_mode) {  //  комментарии на русском
    p_ut = 1;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // Read in registers, history etc, from the ShaDa file.  //  комментарии на русском
  // This is where v:oldfiles gets filled.  //  комментарии на русском
  if (*p_shada != NUL) {  //  комментарии на русском
    shada_read_everything(NULL, false, true);  //  комментарии на русском
    TIME_MSG("reading ShaDa");  //  комментарии на русском
  }  //  комментарии на русском
  // It's better to make v:oldfiles an empty list than NULL.  //  комментарии на русском
  if (get_vim_var_list(VV_OLDFILES) == NULL) {  //  комментарии на русском
    set_vim_var_list(VV_OLDFILES, tv_list_alloc(0));  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // "-q errorfile": Load the error file now.  //  комментарии на русском
  // If the error file can't be read, exit before doing anything else.  //  комментарии на русском
  handle_quickfix(&params);  //  комментарии на русском
  //  комментарии на русском
  //  //  комментарии на русском
  // Start putting things on the screen.  //  комментарии на русском
  // Scroll screen down before drawing over it  //  комментарии на русском
  // Clear screen now, so file message will not be cleared.  //  комментарии на русском
  //  //  комментарии на русском
  starting = NO_BUFFERS;  //  комментарии на русском
  no_wait_return = false;  //  комментарии на русском
  msg_scroll = false;  //  комментарии на русском
  //  комментарии на русском
  // Read file (text, not commands) from stdin if:  //  комментарии на русском
  //    - stdin is not a tty  //  комментарии на русском
  //    - and -e/-es was not given  //  комментарии на русском
  //  //  комментарии на русском
  // Do this before starting Raw mode, because it may change things that the  //  комментарии на русском
  // writing end of the pipe doesn't like, e.g., in case stdin and stderr  //  комментарии на русском
  // are the same terminal: "cat | vim -".  //  комментарии на русском
  // Using autocommands here may cause trouble...  //  комментарии на русском
  if (params.edit_type == EDIT_STDIN && !recoverymode) {  //  комментарии на русском
    read_stdin();  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  setmouse();  // may start using the mouse  //  комментарии на русском
  //  комментарии на русском
  redraw_later(curwin, UPD_VALID);  //  комментарии на русском
  //  комментарии на русском
  no_wait_return = true;  //  комментарии на русском
  //  комментарии на русском
  // Create the requested number of windows and edit buffers in them.  //  комментарии на русском
  // Also does recovery if "recoverymode" set.  //  комментарии на русском
  create_windows(&params);  //  комментарии на русском
  TIME_MSG("opening buffers");  //  комментарии на русском
  //  комментарии на русском
  // Clear v:swapcommand  //  комментарии на русском
  set_vim_var_string(VV_SWAPCOMMAND, NULL, -1);  //  комментарии на русском
  //  комментарии на русском
  // Ex starts at last line of the file.  //  комментарии на русском
  if (params.exmode) {  //  комментарии на русском
    curwin->w_cursor.lnum = curbuf->b_ml.ml_line_count;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  apply_autocmds(EVENT_BUFENTER, NULL, NULL, false, curbuf);  //  комментарии на русском
  TIME_MSG("BufEnter autocommands");  //  комментарии на русском
  setpcmark();  //  комментарии на русском
  //  комментарии на русском
  // When started with "-q errorfile" jump to first error now.  //  комментарии на русском
  if (params.edit_type == EDIT_QF) {  //  комментарии на русском
    qf_jump(NULL, 0, 0, false);  //  комментарии на русском
    TIME_MSG("jump to first error");  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // If opened more than one window, start editing files in the other  //  комментарии на русском
  // windows.  //  комментарии на русском
  edit_buffers(&params);  //  комментарии на русском
  //  комментарии на русском
  if (params.diff_mode) {  //  комментарии на русском
    // set options in each window for "nvim -d".  //  комментарии на русском
    FOR_ALL_WINDOWS_IN_TAB(wp, curtab) {  //  комментарии на русском
      if (!wp->w_arg_idx_invalid) {  //  комментарии на русском
        diff_win_options(wp, true);  //  комментарии на русском
      }  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // Shorten any of the filenames, but only when absolute.  //  комментарии на русском
  shorten_fnames(false);  //  комментарии на русском
  //  комментарии на русском
  // Need to jump to the tag before executing the '-c command'.  //  комментарии на русском
  // Makes "vim -c '/return' -t main" work.  //  комментарии на русском
  handle_tag(params.tagname);  //  комментарии на русском
  //  комментарии на русском
  // Execute any "+", "-c" and "-S" arguments.  //  комментарии на русском
  if (params.n_commands > 0) {  //  комментарии на русском
    exe_commands(&params);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  starting = 0;  //  комментарии на русском
  //  комментарии на русском
  RedrawingDisabled = 0;  //  комментарии на русском
  redraw_all_later(UPD_NOT_VALID);  //  комментарии на русском
  no_wait_return = false;  //  комментарии на русском
  //  комментарии на русском
  // 'autochdir' has been postponed.  //  комментарии на русском
  do_autochdir();  //  комментарии на русском
  //  комментарии на русском
  set_vim_var_nr(VV_VIM_DID_ENTER, 1);  //  комментарии на русском
  apply_autocmds(EVENT_VIMENTER, NULL, NULL, false, curbuf);  //  комментарии на русском
  TIME_MSG("VimEnter autocommands");  //  комментарии на русском
  if (use_remote_ui) {  //  комментарии на русском
    do_autocmd_uienter_all();  //  комментарии на русском
    TIME_MSG("UIEnter autocommands");  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
#ifdef MSWIN  //  комментарии на русском
  if (use_remote_ui) {  //  комментарии на русском
    os_icon_init();  //  комментарии на русском
  }  //  комментарии на русском
  os_title_save();  //  комментарии на русском
#endif  //  комментарии на русском
  //  комментарии на русском
  // Adjust default register name for "unnamed" in 'clipboard'. Can only be  //  комментарии на русском
  // done after the clipboard is available and all initial commands that may  //  комментарии на русском
  // modify the 'clipboard' setting have run; i.e. just before entering the  //  комментарии на русском
  // main loop.  //  комментарии на русском
  set_reg_var(get_default_register_name());  //  комментарии на русском
  //  комментарии на русском
  // When a startup script or session file setup for diff'ing and  //  комментарии на русском
  // scrollbind, sync the scrollbind now.  //  комментарии на русском
  if (curwin->w_p_diff && curwin->w_p_scb) {  //  комментарии на русском
    update_topline(curwin);  //  комментарии на русском
    check_scrollbind(0, 0);  //  комментарии на русском
    TIME_MSG("diff scrollbinding");  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // If ":startinsert" command used, stuff a dummy command to be able to  //  комментарии на русском
  // call normal_cmd(), which will then start Insert mode.  //  комментарии на русском
  if (restart_edit != 0) {  //  комментарии на русском
    stuffcharReadbuff(K_NOP);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // WORKAROUND(mhi): #3023  //  комментарии на русском
  if (cb_flags & (kOptCbFlagUnnamed | kOptCbFlagUnnamedplus)) {  //  комментарии на русском
    eval_has_provider("clipboard", false);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (params.luaf != NULL) {  //  комментарии на русском
    // Like "--cmd", "+", "-c" and "-S", don't truncate messages.  //  комментарии на русском
    msg_scroll = true;  //  комментарии на русском
    DLOG("executing Lua -l script");  //  комментарии на русском
    bool lua_ok = nlua_exec_file(params.luaf);  //  комментарии на русском
    TIME_MSG("executing Lua -l script");  //  комментарии на русском
    if (msg_didout) {  //  комментарии на русском
      msg_putchar('\n');  //  комментарии на русском
      msg_didout = false;  //  комментарии на русском
    }  //  комментарии на русском
    getout(lua_ok ? 0 : 1);  //  комментарии на русском
  } else if (silent_mode) {  //  комментарии на русском
    // Non-interactive Ex mode (-es): vim._core.exmode.run() executes Ex commands from stdin.  //  комментарии на русском
    msg_scroll = true;  //  комментарии на русском
    no_wait_return++;  // No hit-enter prompts in batch mode, e.g. after "-V1" messages.  //  комментарии на русском
    // Read stdin as commands iff a pipe/file: "nvim -es +cmd" in a tty executes and exits, it  //  комментарии на русском
    // doesn't wait for input. ("-Es" reads stdin as text; already consumed by read_stdin().)  //  комментарии на русском
    if (!params.input_istext && !stdin_isatty) {  //  комментарии на русском
      DLOG("executing stdin as Ex commands");  //  комментарии на русском
      typval_T args[] = { { .v_type = VAR_UNKNOWN } };  //  комментарии на русском
      nlua_call_typval("vim._core.exmode", "run", args, NULL);  //  комментарии на русском
    }  //  комментарии на русском
    if (msg_didout) {  //  комментарии на русском
      msg_putchar('\n');  // Terminate the last output line.  //  комментарии на русском
      msg_didout = false;  //  комментарии на русском
    }  //  комментарии на русском
    getout(0);  // getout() adds `ex_exitval` for "-es".  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (params.exmode) {  //  комментарии на русском
    // Interactive Ex mode (-e/-E): cmdwin REPL. #40962  //  комментарии на русском
    do_cmdline_cmd("exmode");  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  TIME_MSG("before starting main loop");  //  комментарии на русском
  ILOG("starting main loop");  //  комментарии на русском
  //  комментарии на русском
  // Main loop: never returns.  //  комментарии на русском
  normal_enter();  //  комментарии на русском
  //  комментарии на русском
#if defined(MSWIN) && !defined(MAKE_LIB)  //  комментарии на русском
  xfree(argv);  //  комментарии на русском
#endif  //  комментарии на русском
  return 0;  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
void os_exit(int r)  //  комментарии на русском
  FUNC_ATTR_NORETURN  //  комментарии на русском
{  //  комментарии на русском
  exiting = true;  //  комментарии на русском
  // Avoid recursion in case SIGTERM arrives during `os_exit`.  //  комментарии на русском
  signal_reject_deadly();  //  комментарии на русском
  //  комментарии на русском
  if (ui_client_channel_id) {  //  комментарии на русском
    ui_client_stop();  //  комментарии на русском
    if (r == 0) {  //  комментарии на русском
      r = ui_client_exit_status;  //  комментарии на русском
    }  //  комментарии на русском
  } else {  //  комментарии на русском
    ui_flush();  //  комментарии на русском
    ui_call_stop();  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (!event_teardown() && r == 0) {  //  комментарии на русском
    r = 1;  // Exit with error if main_loop did not teardown gracefully.  //  комментарии на русском
  }  //  комментарии на русском
  if (ui_client_channel_id) {  //  комментарии на русском
#ifdef HAVE_TERMIOS_H  //  комментарии на русском
    // Sometimes the final output to TTY can be lost (at least on FreeBSD).  //  комментарии на русском
    // Call tcdrain() to ensure all output has been transmitted to host terminal.  //  комментарии на русском
    // Do this after event_teardown() as libuv events may write to stderr.  //  комментарии на русском
    if (stdout_isatty) {  //  комментарии на русском
      tcdrain(STDOUT_FILENO);  //  комментарии на русском
    }  //  комментарии на русском
    if (stderr_isatty) {  //  комментарии на русском
      tcdrain(STDERR_FILENO);  //  комментарии на русском
    }  //  комментарии на русском
#endif  //  комментарии на русском
  } else {  //  комментарии на русском
    ml_close_all(true);  // remove all memfiles  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  ILOG("Nvim exit: %d", r);  //  комментарии на русском
  //  комментарии на русском
#ifdef EXITFREE  //  комментарии на русском
  free_all_mem();  //  комментарии на русском
#endif  //  комментарии на русском
  //  комментарии на русском
  exit(r);  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Exit properly  //  комментарии на русском
void getout(int exitval)  //  комментарии на русском
  FUNC_ATTR_NORETURN  //  комментарии на русском
{  //  комментарии на русском
  assert(!ui_client_channel_id);  //  комментарии на русском
  exiting = true;  //  комментарии на русском
  //  комментарии на русском
  // make sure startuptimes have been flushed  //  комментарии на русском
  time_finish();  //  комментарии на русском
  //  комментарии на русском
  // On error in "-es" (or explicit ":quit"), exit with a non-zero code.  //  комментарии на русском
  // POSIX requires this, although it's not 100% clear from the standard.  //  комментарии на русском
  if (exmode_active) {  //  комментарии на русском
    exitval += ex_exitval;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  set_vim_var_type(VV_EXITING, VAR_NUMBER);  //  комментарии на русском
  set_vim_var_nr(VV_EXITING, exitval);  //  комментарии на русском
  //  комментарии на русском
  // Set v:exitreason if not already set (e.g. by :restart).  //  комментарии на русском
  if (*get_vim_var_str(VV_EXITREASON) == NUL) {  //  комментарии на русском
    set_vim_var_string(VV_EXITREASON, S_LEN("quit"));  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // Invoked all ":defer" functions in the function stack.  //  комментарии на русском
  invoke_all_defer();  //  комментарии на русском
  //  комментарии на русском
  // Optionally print hashtable efficiency.  //  комментарии на русском
  hash_debug_results();  //  комментарии на русском
  //  комментарии на русском
  if (v_dying <= 1) {  //  комментарии на русском
    const tabpage_T *next_tp;  //  комментарии на русском
  //  комментарии на русском
    // Trigger BufWinLeave for all windows, but only once per buffer.  //  комментарии на русском
    for (const tabpage_T *tp = first_tabpage; tp != NULL; tp = next_tp) {  //  комментарии на русском
      next_tp = tp->tp_next;  //  комментарии на русском
      FOR_ALL_WINDOWS_IN_TAB(wp, tp) {  //  комментарии на русском
        if (wp->w_buffer == NULL || !buf_valid(wp->w_buffer)) {  //  комментарии на русском
          // Autocmd must have close the buffer already, skip.  //  комментарии на русском
          continue;  //  комментарии на русском
        }  //  комментарии на русском
  //  комментарии на русском
        buf_T *buf = wp->w_buffer;  //  комментарии на русском
        if (buf_get_changedtick(buf) != -1) {  //  комментарии на русском
          bufref_T bufref;  //  комментарии на русском
  //  комментарии на русском
          set_bufref(&bufref, buf);  //  комментарии на русском
          apply_autocmds(EVENT_BUFWINLEAVE, buf->b_fname, buf->b_fname, false, buf);  //  комментарии на русском
          if (bufref_valid(&bufref)) {  //  комментарии на русском
            buf_set_changedtick(buf, -1);  // note that we did it already  //  комментарии на русском
          }  //  комментарии на русском
          // start all over, autocommands may mess up the lists  //  комментарии на русском
          next_tp = first_tabpage;  //  комментарии на русском
          break;  //  комментарии на русском
        }  //  комментарии на русском
      }  //  комментарии на русском
    }  //  комментарии на русском
  //  комментарии на русском
    // Trigger BufUnload for buffers that are loaded  //  комментарии на русском
    FOR_ALL_BUFFERS(buf) {  //  комментарии на русском
      if (buf->b_ml.ml_mfp != NULL) {  //  комментарии на русском
        bufref_T bufref;  //  комментарии на русском
        set_bufref(&bufref, buf);  //  комментарии на русском
        apply_autocmds(EVENT_BUFUNLOAD, buf->b_fname, buf->b_fname, false, buf);  //  комментарии на русском
        if (!bufref_valid(&bufref)) {  //  комментарии на русском
          // Autocmd deleted the buffer.  //  комментарии на русском
          break;  //  комментарии на русском
        }  //  комментарии на русском
      }  //  комментарии на русском
    }  //  комментарии на русском
  //  комментарии на русском
    int unblock = 0;  //  комментарии на русском
    // deathtrap() blocks autocommands, but we do want to trigger  //  комментарии на русском
    // VimLeavePre.  //  комментарии на русском
    if (is_autocmd_blocked()) {  //  комментарии на русском
      unblock_autocmds();  //  комментарии на русском
      unblock++;  //  комментарии на русском
    }  //  комментарии на русском
    apply_autocmds(EVENT_VIMLEAVEPRE, NULL, NULL, false, curbuf);  //  комментарии на русском
    if (unblock) {  //  комментарии на русском
      block_autocmds();  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (  //  комментарии на русском
#ifdef EXITFREE  //  комментарии на русском
      !entered_free_all_mem &&  //  комментарии на русском
#endif  //  комментарии на русском
      p_shada && *p_shada != NUL) {  //  комментарии на русском
    // Write out the registers, history, marks etc, to the ShaDa file  //  комментарии на русском
    shada_write_file(NULL, false);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (v_dying <= 1) {  //  комментарии на русском
    int unblock = 0;  //  комментарии на русском
  //  комментарии на русском
    // deathtrap() blocks autocommands, but we do want to trigger VimLeave.  //  комментарии на русском
    if (is_autocmd_blocked()) {  //  комментарии на русском
      unblock_autocmds();  //  комментарии на русском
      unblock++;  //  комментарии на русском
    }  //  комментарии на русском
    apply_autocmds(EVENT_VIMLEAVE, NULL, NULL, false, curbuf);  //  комментарии на русском
    if (unblock) {  //  комментарии на русском
      block_autocmds();  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  profile_dump();  //  комментарии на русском
  //  комментарии на русском
  if (did_emsg) {  //  комментарии на русском
    // give the user a chance to read the (error) message  //  комментарии на русском
    no_wait_return = false;  //  комментарии на русском
    // TODO(justinmk): this may call getout(0), clobbering exitval...  //  комментарии на русском
    wait_return(false);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // Apply 'titleold'.  //  комментарии на русском
  if (p_title && *p_titleold != NUL) {  //  комментарии на русском
    ui_call_set_title(cstr_as_string(p_titleold));  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (garbage_collect_at_exit) {  //  комментарии на русском
    garbage_collect(false);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
#ifdef MSWIN  //  комментарии на русском
  // Restore Windows console icon before exiting.  //  комментарии на русском
  os_icon_reset();  //  комментарии на русском
  os_title_reset();  //  комментарии на русском
#endif  //  комментарии на русском
  //  комментарии на русском
  os_exit(exitval);  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Preserve files, print contents of `errmsg`, and exit 1.  //  комментарии на русском
/// @param errmsg  If NULL, this function will not print anything.  //  комментарии на русском
///  //  комментарии на русском
/// May be called from deadly_signal().  //  комментарии на русском
void preserve_exit(const char *errmsg)  //  комментарии на русском
  FUNC_ATTR_NORETURN  //  комментарии на русском
{  //  комментарии на русском
  // 'true' when we are sure to exit, e.g., after a deadly signal  //  комментарии на русском
  static bool really_exiting = false;  //  комментарии на русском
  //  комментарии на русском
  // Prevent repeated calls into this method.  //  комментарии на русском
  if (really_exiting) {  //  комментарии на русском
    exit(2);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  really_exiting = true;  //  комментарии на русском
  // Set this now, to neuter a stray `exit_event` on the event-loop. #39675  //  комментарии на русском
  exiting = true;  //  комментарии на русском
  // Ignore SIGHUP while we are already exiting. #9274  //  комментарии на русском
  signal_reject_deadly();  //  комментарии на русском
  //  комментарии на русском
  if (ui_client_channel_id) {  //  комментарии на русском
    // For TUI: exit alternate screen so that the error messages can be seen.  //  комментарии на русском
    ui_client_stop();  //  комментарии на русском
  }  //  комментарии на русском
  if (errmsg != NULL && errmsg[0] != NUL) {  //  комментарии на русском
    bool has_eol = '\n' == errmsg[strlen(errmsg) - 1];  //  комментарии на русском
    fprintf(stderr, has_eol ? "%s" : "%s\n", errmsg);  //  комментарии на русском
  }  //  комментарии на русском
  if (ui_client_channel_id) {  //  комментарии на русском
    os_exit(1);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  ml_close_notmod();                // close all not-modified buffers  //  комментарии на русском
  //  комментарии на русском
  FOR_ALL_BUFFERS(buf) {  //  комментарии на русском
    if (buf->b_ml.ml_mfp != NULL && buf->b_ml.ml_mfp->mf_fname != NULL) {  //  комментарии на русском
      if (errmsg != NULL) {  //  комментарии на русском
        fprintf(stderr, "Nvim: preserving files...\n");  //  комментарии на русском
      }  //  комментарии на русском
      ml_sync_all(false, false, true);  // preserve all swap files  //  комментарии на русском
      break;  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  ml_close_all(false);              // close all memfiles, without deleting  //  комментарии на русском
  //  комментарии на русском
  if (errmsg != NULL) {  //  комментарии на русском
    fprintf(stderr, "Nvim: Finished.\n");  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  getout(1);  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Gets the integer value of a numeric command line argument if given,  //  комментарии на русском
/// such as '-o10'.  //  комментарии на русском
///  //  комментарии на русском
/// @param[in] p         pointer to argument  //  комментарии на русском
/// @param[in, out] idx  pointer to index in argument, is incremented  //  комментарии на русском
/// @param[in] def       default value  //  комментарии на русском
///  //  комментарии на русском
/// @return def unmodified if:  //  комментарии на русском
///   - argument isn't given  //  комментарии на русском
///   - argument is non-numeric  //  комментарии на русском
///  //  комментарии на русском
/// @return argument's numeric value otherwise  //  комментарии на русском
static int get_number_arg(const char *p, int *idx, int def)  //  комментарии на русском
  FUNC_ATTR_NONNULL_ALL FUNC_ATTR_WARN_UNUSED_RESULT  //  комментарии на русском
{  //  комментарии на русском
  if (ascii_isdigit(p[*idx])) {  //  комментарии на русском
    def = atoi(&(p[*idx]));  //  комментарии на русском
    while (ascii_isdigit(p[*idx])) {  //  комментарии на русском
      *idx = *idx + 1;  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  return def;  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
static uint64_t server_connect(char *server_addr, const char **errmsg)  //  комментарии на русском
{  //  комментарии на русском
  if (server_addr == NULL) {  //  комментарии на русском
    *errmsg = "no address specified";  //  комментарии на русском
    return 0;  //  комментарии на русском
  }  //  комментарии на русском
  CallbackReader on_data = CALLBACK_READER_INIT;  //  комментарии на русском
  const char *error = NULL;  //  комментарии на русском
  bool is_tcp = socket_address_tcp_host_end(server_addr) != NULL;  //  комментарии на русском
  // connected to channel  //  комментарии на русском
  uint64_t chan = channel_connect(is_tcp, server_addr, true, on_data, 500, &error);  //  комментарии на русском
  if (error) {  //  комментарии на русском
    *errmsg = error;  //  комментарии на русском
    return 0;  //  комментарии на русском
  }  //  комментарии на русском
  return chan;  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Handle remote subcommands  //  комментарии на русском
static void remote_request(mparm_T *params, int remote_args, char *server_addr, int argc,  //  комментарии на русском
                           char **argv, bool ui_only)  //  комментарии на русском
{  //  комментарии на русском
  bool is_ui = strequal(argv[remote_args], "--remote-ui");  //  комментарии на русском
  if (ui_only && !is_ui) {  //  комментарии на русском
    // TODO(bfredl): this implies always starting the TUI.  //  комментарии на русском
    // if we be smart we could delay this past should_exit  //  комментарии на русском
    return;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  const char *connect_error = NULL;  //  комментарии на русском
  uint64_t chan = server_connect(server_addr, &connect_error);  //  комментарии на русском
  Object rvobj = OBJECT_INIT;  //  комментарии на русском
  //  комментарии на русском
  if (is_ui) {  //  комментарии на русском
    if (!chan) {  //  комментарии на русском
#ifdef MSWIN  //  комментарии на русском
      // The TUI client is spawned in a ConPTY which only captures stdout.  //  комментарии на русском
      // Redirect stderr to stdout so this error appears in the terminal.  //  комментарии на русском
      dup2(STDOUT_FILENO, STDERR_FILENO);  //  комментарии на русском
#endif  //  комментарии на русском
      fprintf(stderr, "Remote ui failed to start: %s\n", connect_error);  //  комментарии на русском
      os_exit(1);  //  комментарии на русском
    } else if (strequal(server_addr, os_getenv_noalloc("NVIM"))) {  //  комментарии на русском
      fprintf(stderr, "%s", "Cannot attach UI of :terminal child to its parent. ");  //  комментарии на русском
      fprintf(stderr, "%s\n", "(Unset $NVIM to skip this check)");  //  комментарии на русском
      os_exit(1);  //  комментарии на русском
    }  //  комментарии на русском
    ui_client_channel_id = chan;  //  комментарии на русском
    return;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  Array args = ARRAY_DICT_INIT;  //  комментарии на русском
  kv_resize(args, (size_t)(argc - remote_args));  //  комментарии на русском
  for (int t_argc = remote_args; t_argc < argc; t_argc++) {  //  комментарии на русском
    ADD_C(args, CSTR_AS_OBJ(argv[t_argc]));  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  Error err = ERROR_INIT;  //  комментарии на русском
  MAXSIZE_TEMP_ARRAY(a, 4);  //  комментарии на русском
  ADD_C(a, INTEGER_OBJ((int)chan));  //  комментарии на русском
  ADD_C(a, CSTR_AS_OBJ(server_addr));  //  комментарии на русском
  ADD_C(a, CSTR_AS_OBJ(connect_error));  //  комментарии на русском
  ADD_C(a, ARRAY_OBJ(args));  //  комментарии на русском
  String s = STATIC_CSTR_AS_STRING("return vim._cs_remote(...)");  //  комментарии на русском
  Object o = nlua_exec(s, NULL, a, kRetObject, NULL, &err);  //  комментарии на русском
  kv_destroy(args);  //  комментарии на русском
  if (ERROR_SET(&err)) {  //  комментарии на русском
    fprintf(stderr, "%s\n", err.msg);  //  комментарии на русском
    os_exit(2);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (o.type == kObjectTypeDict) {  //  комментарии на русском
    rvobj.data.dict = o.data.dict;  //  комментарии на русском
  } else {  //  комментарии на русском
    fprintf(stderr, "vim._cs_remote returned unexpected value\n");  //  комментарии на русском
    os_exit(2);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  TriState should_exit = kNone;  //  комментарии на русском
  TriState tabbed = kNone;  //  комментарии на русском
  //  комментарии на русском
  for (size_t i = 0; i < rvobj.data.dict.size; i++) {  //  комментарии на русском
    if (strequal(rvobj.data.dict.items[i].key.data, "errmsg")) {  //  комментарии на русском
      if (rvobj.data.dict.items[i].value.type != kObjectTypeString) {  //  комментарии на русском
        fprintf(stderr, "vim._cs_remote returned an unexpected type for 'errmsg'\n");  //  комментарии на русском
        os_exit(2);  //  комментарии на русском
      }  //  комментарии на русском
      fprintf(stderr, "%s\n", rvobj.data.dict.items[i].value.data.string.data);  //  комментарии на русском
      os_exit(2);  //  комментарии на русском
    } else if (strequal(rvobj.data.dict.items[i].key.data, "result")) {  //  комментарии на русском
      if (rvobj.data.dict.items[i].value.type != kObjectTypeString) {  //  комментарии на русском
        fprintf(stderr, "vim._cs_remote returned an unexpected type for 'result'\n");  //  комментарии на русском
        os_exit(2);  //  комментарии на русском
      }  //  комментарии на русском
      printf("%s", rvobj.data.dict.items[i].value.data.string.data);  //  комментарии на русском
    } else if (strequal(rvobj.data.dict.items[i].key.data, "tabbed")) {  //  комментарии на русском
      if (rvobj.data.dict.items[i].value.type != kObjectTypeBoolean) {  //  комментарии на русском
        fprintf(stderr, "vim._cs_remote returned an unexpected type for 'tabbed'\n");  //  комментарии на русском
        os_exit(2);  //  комментарии на русском
      }  //  комментарии на русском
      tabbed = rvobj.data.dict.items[i].value.data.boolean ? kTrue : kFalse;  //  комментарии на русском
    } else if (strequal(rvobj.data.dict.items[i].key.data, "should_exit")) {  //  комментарии на русском
      if (rvobj.data.dict.items[i].value.type != kObjectTypeBoolean) {  //  комментарии на русском
        fprintf(stderr, "vim._cs_remote returned an unexpected type for 'should_exit'\n");  //  комментарии на русском
        os_exit(2);  //  комментарии на русском
      }  //  комментарии на русском
      should_exit = rvobj.data.dict.items[i].value.data.boolean ? kTrue : kFalse;  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  if (should_exit == kNone || tabbed == kNone) {  //  комментарии на русском
    fprintf(stderr, "vim._cs_remote didn't return a value for should_exit or tabbed, bailing\n");  //  комментарии на русском
    os_exit(2);  //  комментарии на русском
  }  //  комментарии на русском
  api_free_object(o);  //  комментарии на русском
  //  комментарии на русском
  if (should_exit == kTrue) {  //  комментарии на русском
    os_exit(0);  //  комментарии на русском
  }  //  комментарии на русском
  if (tabbed == kTrue) {  //  комментарии на русском
    params->window_count = argc - remote_args - 1;  //  комментарии на русском
    params->window_layout = WIN_TABS;  //  комментарии на русском
  }  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Decides whether text (as opposed to commands) will be read from stdin.  //  комментарии на русском
/// @see EDIT_STDIN  //  комментарии на русском
static bool edit_stdin(mparm_T *parmp)  //  комментарии на русском
{  //  комментарии на русском
  bool implicit = !headless_mode  //  комментарии на русском
                  && !(embedded_mode && stdin_fd <= 0)  //  комментарии на русском
                  && (!parmp->exmode || parmp->input_istext)  //  комментарии на русском
                  && !stdin_isatty  //  комментарии на русском
                  && parmp->edit_type <= EDIT_STDIN  //  комментарии на русском
                  && parmp->scriptin == NULL;  // `-s -` was not given.  //  комментарии на русском
  return parmp->had_stdin_file || implicit;  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Scan the command line arguments.  //  комментарии на русском
static void command_line_scan(mparm_T *parmp)  //  комментарии на русском
{  //  комментарии на русском
  int argc = parmp->argc;  //  комментарии на русском
  char **argv = parmp->argv;  //  комментарии на русском
  int argv_idx;                         // index in argv[n][]  //  комментарии на русском
  bool had_minmin = false;              // found "--" argument  //  комментарии на русском
  bool want_argument;                   // option argument with argument  //  комментарии на русском
  int n;  //  комментарии на русском
  //  комментарии на русском
  argc--;  //  комментарии на русском
  argv++;  //  комментарии на русском
  argv_idx = 1;  // active option letter is argv[0][argv_idx]  //  комментарии на русском
  while (argc > 0) {  //  комментарии на русском
    // "+" or "+{number}" or "+/{pat}" or "+{command}" argument.  //  комментарии на русском
    if (argv[0][0] == '+' && !had_minmin) {  //  комментарии на русском
      if (parmp->n_commands >= MAX_ARG_CMDS) {  //  комментарии на русском
        mainerr(err_extra_cmd, NULL, NULL);  //  комментарии на русском
      }  //  комментарии на русском
      argv_idx = -1;  // skip to next argument  //  комментарии на русском
      if (argv[0][1] == NUL) {  //  комментарии на русском
        parmp->commands[parmp->n_commands++] = "$";  //  комментарии на русском
      } else {  //  комментарии на русском
        parmp->commands[parmp->n_commands++] = &(argv[0][1]);  //  комментарии на русском
      }  //  комментарии на русском
    } else if (argv[0][0] == '-' && !had_minmin) {  //  комментарии на русском
      // Optional argument.  //  комментарии на русском
  //  комментарии на русском
      want_argument = false;  //  комментарии на русском
      char c = argv[0][argv_idx++];  //  комментарии на русском
      switch (c) {  //  комментарии на русском
      case NUL:    // "nvim -"  read from stdin  //  комментарии на русском
        if (parmp->exmode) {  //  комментарии на русском
          // "nvim -e -" silent mode  //  комментарии на русском
          silent_mode = true;  //  комментарии на русском
          exmode_active = true;  //  комментарии на русском
          parmp->no_swap_file = true;  //  комментарии на русском
        } else {  //  комментарии на русском
          if (parmp->edit_type > EDIT_STDIN) {  //  комментарии на русском
            mainerr(err_too_many_args, argv[0], NULL);  //  комментарии на русском
          }  //  комментарии на русском
          parmp->had_stdin_file = true;  //  комментарии на русском
          parmp->edit_type = EDIT_STDIN;  //  комментарии на русском
        }  //  комментарии на русском
        argv_idx = -1;  // skip to next argument  //  комментарии на русском
        break;  //  комментарии на русском
      case '-':    // "--" No more option arguments.  //  комментарии на русском
        // "--help" give help message  //  комментарии на русском
        // "--version" give version message  //  комментарии на русском
        // "--noplugin[s]" skip plugins  //  комментарии на русском
        // "--cmd <cmd>" execute cmd before vimrc  //  комментарии на русском
        // "--remote" execute commands remotey on a server  //  комментарии на русском
        // "--server" name of vim server to send remote commands to  //  комментарии на русском
        if (STRICMP(argv[0] + argv_idx, "help") == 0) {  //  комментарии на русском
          usage();  //  комментарии на русском
          os_exit(0);  //  комментарии на русском
        } else if (STRICMP(argv[0] + argv_idx, "version") == 0) {  //  комментарии на русском
          version();  //  комментарии на русском
          os_exit(0);  //  комментарии на русском
        } else if (STRICMP(argv[0] + argv_idx, "api-info") == 0) {  //  комментарии на русском
#ifdef MSWIN  //  комментарии на русском
          // set stdout to binary to avoid crlf in --api-info output  //  комментарии на русском
          _setmode(STDOUT_FILENO, _O_BINARY);  //  комментарии на русском
#endif  //  комментарии на русском
  //  комментарии на русском
          String data = api_metadata_raw();  //  комментарии на русском
          const ptrdiff_t written_bytes = os_write(STDOUT_FILENO, data.data, data.size, false);  //  комментарии на русском
          if (written_bytes < 0) {  //  комментарии на русском
            semsg(_("E5420: Failed to write to file: %s"), os_strerror((int)written_bytes));  //  комментарии на русском
          }  //  комментарии на русском
  //  комментарии на русском
          os_exit(0);  //  комментарии на русском
        } else if (STRICMP(argv[0] + argv_idx, "headless") == 0) {  //  комментарии на русском
          headless_mode = true;  //  комментарии на русском
        } else if (STRICMP(argv[0] + argv_idx, "embed") == 0) {  //  комментарии на русском
          embedded_mode = true;  //  комментарии на русском
        } else if (STRNICMP(argv[0] + argv_idx, "listen", 6) == 0) {  //  комментарии на русском
          want_argument = true;  //  комментарии на русском
          argv_idx += 6;  //  комментарии на русском
        } else if (STRNICMP(argv[0] + argv_idx, "literal", 7) == 0) {  //  комментарии на русском
          // Do nothing: file args are always literal. #7679  //  комментарии на русском
        } else if (STRNICMP(argv[0] + argv_idx, "remote", 6) == 0) {  //  комментарии на русском
          parmp->remote = parmp->argc - argc;  //  комментарии на русском
        } else if (STRNICMP(argv[0] + argv_idx, "server", 6) == 0) {  //  комментарии на русском
          want_argument = true;  //  комментарии на русском
          argv_idx += 6;  //  комментарии на русском
        } else if (STRNICMP(argv[0] + argv_idx, "noplugin", 8) == 0) {  //  комментарии на русском
          p_lpl = false;  //  комментарии на русском
        } else if (STRNICMP(argv[0] + argv_idx, "cmd", 3) == 0) {  //  комментарии на русском
          want_argument = true;  //  комментарии на русском
          argv_idx += 3;  //  комментарии на русском
        } else if (STRNICMP(argv[0] + argv_idx, "startuptime", 11) == 0) {  //  комментарии на русском
          want_argument = true;  //  комментарии на русском
          argv_idx += 11;  //  комментарии на русском
        } else if (STRNICMP(argv[0] + argv_idx, "clean", 5) == 0) {  //  комментарии на русском
          parmp->use_vimrc = "NONE";  //  комментарии на русском
          parmp->clean = true;  //  комментарии на русском
          set_option_value_give_err(kOptShadafile, STATIC_CSTR_AS_OBJ("NONE"), 0);  //  комментарии на русском
        } else if (STRNICMP(argv[0] + argv_idx, "luamod-dev", 9) == 0) {  //  комментарии на русском
          nlua_disable_preload = true;  //  комментарии на русском
        } else {  //  комментарии на русском
          if (argv[0][argv_idx]) {  //  комментарии на русском
            mainerr(err_opt_unknown, argv[0], NULL);  //  комментарии на русском
          }  //  комментарии на русском
          had_minmin = true;  //  комментарии на русском
        }  //  комментарии на русском
        if (!want_argument) {  //  комментарии на русском
          argv_idx = -1;  // skip to next argument  //  комментарии на русском
        }  //  комментарии на русском
        break;  //  комментарии на русском
      case 'A':    // "-A" start in Arabic mode.  //  комментарии на русском
        set_option_value_give_err(kOptArabic, BOOLEAN_OBJ(true), 0);  //  комментарии на русском
        break;  //  комментарии на русском
      case 'b':    // "-b" binary mode.  //  комментарии на русском
        // Needs to be effective before expanding file names, because  //  комментарии на русском
        // for Win32 this makes us edit a shortcut file itself,  //  комментарии на русском
        // instead of the file it links to.  //  комментарии на русском
        set_options_bin(curbuf->b_p_bin, 1, 0);  //  комментарии на русском
        curbuf->b_p_bin = 1;  // Binary file I/O.  //  комментарии на русском
        break;  //  комментарии на русском
  //  комментарии на русском
      case 'D':    // "-D" Debugging  //  комментарии на русском
        parmp->use_debug_break_level = 9999;  //  комментарии на русском
        break;  //  комментарии на русском
      case 'd':    // "-d" 'diff'  //  комментарии на русском
        parmp->diff_mode = true;  //  комментарии на русском
        break;  //  комментарии на русском
      case 'e':    // "-e" Ex mode  //  комментарии на русском
        parmp->exmode = true;  //  комментарии на русском
        break;  //  комментарии на русском
      case 'E':    // "-E" Ex mode  //  комментарии на русском
        parmp->exmode = true;  //  комментарии на русском
        parmp->input_istext = true;  //  комментарии на русском
        break;  //  комментарии на русском
      case 'f':    // "-f"  GUI: run in foreground.  //  комментарии на русском
        break;  //  комментарии на русском
      case '?':    // "-?" give help message (for MS-Windows)  //  комментарии на русском
      case 'h':    // "-h" give help message  //  комментарии на русском
        usage();  //  комментарии на русском
        os_exit(0);  //  комментарии на русском
      case 'H':    // "-H" start in Hebrew mode: rl + keymap=hebrew set.  //  комментарии на русском
        set_option_value_give_err(kOptKeymap, STATIC_CSTR_AS_OBJ("hebrew"), 0);  //  комментарии на русском
        set_option_value_give_err(kOptRightleft, BOOLEAN_OBJ(true), 0);  //  комментарии на русском
        break;  //  комментарии на русском
      case 'M':    // "-M"  no changes or writing of files  //  комментарии на русском
        reset_modifiable();  //  комментарии на русском
        FALLTHROUGH;  //  комментарии на русском
      case 'm':    // "-m"  no writing of files  //  комментарии на русском
        p_write = false;  //  комментарии на русском
        break;  //  комментарии на русском
  //  комментарии на русском
      case 'N':    // "-N"  Nocompatible  //  комментарии на русском
      case 'X':    // "-X"  Do not connect to X server  //  комментарии на русском
        // No-op  //  комментарии на русском
        break;  //  комментарии на русском
  //  комментарии на русском
      case 'n':    // "-n" no swap file  //  комментарии на русском
        parmp->no_swap_file = true;  //  комментарии на русском
        break;  //  комментарии на русском
      case 'p':    // "-p[N]" open N tab pages  //  комментарии на русском
        // default is 0: open window for each file  //  комментарии на русском
        parmp->window_count = get_number_arg(argv[0], &argv_idx, 0);  //  комментарии на русском
        parmp->window_layout = WIN_TABS;  //  комментарии на русском
        break;  //  комментарии на русском
      case 'o':    // "-o[N]" open N horizontal split windows  //  комментарии на русском
        // default is 0: open window for each file  //  комментарии на русском
        parmp->window_count = get_number_arg(argv[0], &argv_idx, 0);  //  комментарии на русском
        parmp->window_layout = WIN_HOR;  //  комментарии на русском
        break;  //  комментарии на русском
      case 'O':    // "-O[N]" open N vertical split windows  //  комментарии на русском
        // default is 0: open window for each file  //  комментарии на русском
        parmp->window_count = get_number_arg(argv[0], &argv_idx, 0);  //  комментарии на русском
        parmp->window_layout = WIN_VER;  //  комментарии на русском
        break;  //  комментарии на русском
      case 'q':    // "-q" QuickFix mode  //  комментарии на русском
        if (parmp->edit_type != EDIT_NONE) {  //  комментарии на русском
          mainerr(err_too_many_args, argv[0], NULL);  //  комментарии на русском
        }  //  комментарии на русском
        parmp->edit_type = EDIT_QF;  //  комментарии на русском
        if (argv[0][argv_idx]) {  // "-q{errorfile}"  //  комментарии на русском
          parmp->use_ef = argv[0] + argv_idx;  //  комментарии на русском
          argv_idx = -1;  //  комментарии на русском
        } else if (argc > 1) {    // "-q {errorfile}"  //  комментарии на русском
          want_argument = true;  //  комментарии на русском
        }  //  комментарии на русском
        break;  //  комментарии на русском
      case 'R':    // "-R" readonly mode  //  комментарии на русском
        readonlymode = true;  //  комментарии на русском
        curbuf->b_p_ro = true;  //  комментарии на русском
        p_uc = 10000;  // don't update very often  //  комментарии на русском
        break;  //  комментарии на русском
      case 'r':    // "-r" recovery mode  //  комментарии на русском
      case 'L':    // "-L" recovery mode  //  комментарии на русском
        recoverymode = 1;  //  комментарии на русском
        break;  //  комментарии на русском
      case 's':  //  комментарии на русском
        if (parmp->exmode) {    // "-es" silent (batch) mode  //  комментарии на русском
          silent_mode = true;  //  комментарии на русском
          exmode_active = true;  //  комментарии на русском
          parmp->no_swap_file = true;  //  комментарии на русском
          if (p_shadafile == NULL || *p_shadafile == NUL) {  //  комментарии на русском
            set_option_value_give_err(kOptShadafile, STATIC_CSTR_AS_OBJ("NONE"), 0);  //  комментарии на русском
          }  //  комментарии на русском
        } else {                // "-s {scriptin}" read from script file  //  комментарии на русском
          want_argument = true;  //  комментарии на русском
        }  //  комментарии на русском
        break;  //  комментарии на русском
      case 't':    // "-t {tag}" or "-t{tag}" jump to tag  //  комментарии на русском
        if (parmp->edit_type != EDIT_NONE) {  //  комментарии на русском
          mainerr(err_too_many_args, argv[0], NULL);  //  комментарии на русском
        }  //  комментарии на русском
        parmp->edit_type = EDIT_TAG;  //  комментарии на русском
        if (argv[0][argv_idx]) {  // "-t{tag}"  //  комментарии на русском
          parmp->tagname = argv[0] + argv_idx;  //  комментарии на русском
          argv_idx = -1;  //  комментарии на русском
        } else {  // "-t {tag}"  //  комментарии на русском
          want_argument = true;  //  комментарии на русском
        }  //  комментарии на русском
        break;  //  комментарии на русском
      case 'v':  //  комментарии на русском
        version();  //  комментарии на русском
        os_exit(0);  //  комментарии на русском
      case 'V':    // "-V{N}" Verbose level  //  комментарии на русском
        // default is 10: a little bit verbose  //  комментарии на русском
        p_verbose = get_number_arg(argv[0], &argv_idx, 10);  //  комментарии на русском
        if (argv[0][argv_idx] != NUL) {  //  комментарии на русском
          set_option_value_give_err(kOptVerbosefile, CSTR_AS_OBJ(argv[0] + argv_idx), 0);  //  комментарии на русском
          argv_idx = (int)strlen(argv[0]);  //  комментарии на русском
        }  //  комментарии на русском
        break;  //  комментарии на русском
      case 'w':    // "-w{number}" set window height  //  комментарии на русском
        // "-w {scriptout}" write to script  //  комментарии на русском
        if (ascii_isdigit((argv[0])[argv_idx])) {  //  комментарии на русском
          n = get_number_arg(argv[0], &argv_idx, 10);  //  комментарии на русском
          set_option_value_give_err(kOptWindow, INTEGER_OBJ((OptInt)n), 0);  //  комментарии на русском
          break;  //  комментарии на русском
        }  //  комментарии на русском
        want_argument = true;  //  комментарии на русском
        break;  //  комментарии на русском
  //  комментарии на русском
      case 'c':    // "-c{command}" or "-c {command}" exec command  //  комментарии на русском
        if (argv[0][argv_idx] != NUL) {  //  комментарии на русском
          if (parmp->n_commands >= MAX_ARG_CMDS) {  //  комментарии на русском
            mainerr(err_extra_cmd, NULL, NULL);  //  комментарии на русском
          }  //  комментарии на русском
          parmp->commands[parmp->n_commands++] = argv[0] + argv_idx;  //  комментарии на русском
          argv_idx = -1;  //  комментарии на русском
          break;  //  комментарии на русском
        }  //  комментарии на русском
        FALLTHROUGH;  //  комментарии на русском
      case 'S':    // "-S {file}" execute Vim script  //  комментарии на русском
      case 'i':    // "-i {shada}" use for ShaDa file  //  комментарии на русском
      case 'l':    // "-l {file}" Lua mode  //  комментарии на русском
      case 'u':    // "-u {vimrc}" vim inits file  //  комментарии на русском
      case 'U':    // "-U {gvimrc}" gvim inits file  //  комментарии на русском
      case 'W':    // "-W {scriptout}" overwrite  //  комментарии на русском
        want_argument = true;  //  комментарии на русском
        break;  //  комментарии на русском
  //  комментарии на русском
      default:  //  комментарии на русском
        mainerr(err_opt_unknown, argv[0], NULL);  //  комментарии на русском
      }  //  комментарии на русском
  //  комментарии на русском
      // Handle option arguments with argument.  //  комментарии на русском
      if (want_argument) {  //  комментарии на русском
        // Check for garbage immediately after the option letter.  //  комментарии на русском
        if (argv[0][argv_idx] != NUL) {  //  комментарии на русском
          mainerr(err_opt_garbage, argv[0], NULL);  //  комментарии на русском
        }  //  комментарии на русском
  //  комментарии на русском
        argc--;  //  комментарии на русском
        if (argc < 1 && c != 'S') {  // -S has an optional argument  //  комментарии на русском
          mainerr(err_arg_missing, argv[0], NULL);  //  комментарии на русском
        }  //  комментарии на русском
        argv++;  //  комментарии на русском
        argv_idx = -1;  //  комментарии на русском
  //  комментарии на русском
        switch (c) {  //  комментарии на русском
        case 'c':    // "-c {command}" execute command  //  комментарии на русском
        case 'S':    // "-S {file}" execute Vim script  //  комментарии на русском
          if (parmp->n_commands >= MAX_ARG_CMDS) {  //  комментарии на русском
            mainerr(err_extra_cmd, NULL, NULL);  //  комментарии на русском
          }  //  комментарии на русском
          if (c == 'S') {  //  комментарии на русском
            char *a;  //  комментарии на русском
  //  комментарии на русском
            if (argc < 1) {  //  комментарии на русском
              // "-S" without argument: use default session file name.  //  комментарии на русском
              a = SESSION_FILE;  //  комментарии на русском
            } else if (argv[0][0] == '-') {  //  комментарии на русском
              // "-S" followed by another option: use default session file.  //  комментарии на русском
              a = SESSION_FILE;  //  комментарии на русском
              argc++;  //  комментарии на русском
              argv--;  //  комментарии на русском
            } else {  //  комментарии на русском
              a = argv[0];  //  комментарии на русском
            }  //  комментарии на русском
  //  комментарии на русском
            size_t s_size = strlen(a) + 9;  //  комментарии на русском
            char *s = xmalloc(s_size);  //  комментарии на русском
            snprintf(s, s_size, "so %s", a);  //  комментарии на русском
            parmp->cmds_tofree[parmp->n_commands] = true;  //  комментарии на русском
            parmp->commands[parmp->n_commands++] = s;  //  комментарии на русском
          } else {  //  комментарии на русском
            parmp->commands[parmp->n_commands++] = argv[0];  //  комментарии на русском
          }  //  комментарии на русском
          break;  //  комментарии на русском
  //  комментарии на русском
        case '-':  //  комментарии на русском
          if (strequal(argv[-1], "--cmd")) {  //  комментарии на русском
            // "--cmd {command}" execute command  //  комментарии на русском
            if (parmp->n_pre_commands >= MAX_ARG_CMDS) {  //  комментарии на русском
              mainerr(err_extra_cmd, NULL, NULL);  //  комментарии на русском
            }  //  комментарии на русском
            parmp->pre_commands[parmp->n_pre_commands++] = argv[0];  //  комментарии на русском
          } else if (strequal(argv[-1], "--listen")) {  //  комментарии на русском
            // "--listen {address}"  //  комментарии на русском
            TO_SLASH(argv[0]);  //  комментарии на русском
            parmp->listen_addr = argv[0];  //  комментарии на русском
          } else if (strequal(argv[-1], "--server")) {  //  комментарии на русском
            // "--server {address}"  //  комментарии на русском
            TO_SLASH(argv[0]);  //  комментарии на русском
            parmp->server_addr = argv[0];  //  комментарии на русском
          }  //  комментарии на русском
          // "--startuptime <file>" already handled  //  комментарии на русском
          break;  //  комментарии на русском
  //  комментарии на русском
        case 'q':    // "-q {errorfile}" QuickFix mode  //  комментарии на русском
          parmp->use_ef = argv[0];  //  комментарии на русском
          break;  //  комментарии на русском
  //  комментарии на русском
        case 'i':    // "-i {shada}" use for shada  //  комментарии на русском
          set_option_value_give_err(kOptShadafile, CSTR_AS_OBJ(argv[0]), 0);  //  комментарии на русском
          break;  //  комментарии на русском
  //  комментарии на русском
        case 'l':    // "-l" Lua script: args after "-l".  //  комментарии на русском
          headless_mode = true;  //  комментарии на русском
          silent_mode = true;  //  комментарии на русском
          p_verbose = 1;  //  комментарии на русском
          parmp->no_swap_file = true;  //  комментарии на русском
          parmp->use_vimrc = parmp->use_vimrc ? parmp->use_vimrc : "NONE";  //  комментарии на русском
          if (p_shadafile == NULL || *p_shadafile == NUL) {  //  комментарии на русском
            set_option_value_give_err(kOptShadafile, STATIC_CSTR_AS_OBJ("NONE"), 0);  //  комментарии на русском
          }  //  комментарии на русском
          parmp->luaf = argv[0];  //  комментарии на русском
          argc--;  //  комментарии на русском
          if (argc >= 0) {  // Lua args after "-l <file>".  //  комментарии на русском
            parmp->lua_arg0 = parmp->argc - argc;  //  комментарии на русском
            argc = 0;  //  комментарии на русском
          }  //  комментарии на русском
          break;  //  комментарии на русском
  //  комментарии на русском
        case 's':    // "-s {scriptin}" read from script file  //  комментарии на русском
          if (parmp->scriptin != NULL) {  //  комментарии на русском
scripterror:  //  комментарии на русском
            vim_snprintf(IObuff, IOSIZE,  //  комментарии на русском
                         _("Attempt to open script file again: \"%s %s\"\n"),  //  комментарии на русском
                         argv[-1], argv[0]);  //  комментарии на русском
            fprintf(stderr, "%s", IObuff);  //  комментарии на русском
            os_exit(2);  //  комментарии на русском
          }  //  комментарии на русском
          parmp->scriptin = argv[0];  //  комментарии на русском
          break;  //  комментарии на русском
  //  комментарии на русском
        case 't':    // "-t {tag}"  //  комментарии на русском
          parmp->tagname = argv[0];  //  комментарии на русском
          break;  //  комментарии на русском
        case 'u':    // "-u {vimrc}" vim inits file  //  комментарии на русском
          parmp->use_vimrc = argv[0];  //  комментарии на русском
          TO_SLASH(argv[0]);  //  комментарии на русском
          break;  //  комментарии на русском
        case 'U':    // "-U {gvimrc}" gvim inits file  //  комментарии на русском
          break;  //  комментарии на русском
  //  комментарии на русском
        case 'w':    // "-w {nr}" 'window' value  //  комментарии на русском
          // "-w {scriptout}" append to script file  //  комментарии на русском
          if (ascii_isdigit(*(argv[0]))) {  //  комментарии на русском
            argv_idx = 0;  //  комментарии на русском
            n = get_number_arg(argv[0], &argv_idx, 10);  //  комментарии на русском
            set_option_value_give_err(kOptWindow, INTEGER_OBJ((OptInt)n), 0);  //  комментарии на русском
            argv_idx = -1;  //  комментарии на русском
            break;  //  комментарии на русском
          }  //  комментарии на русском
          FALLTHROUGH;  //  комментарии на русском
        case 'W':    // "-W {scriptout}" overwrite script file  //  комментарии на русском
          if (parmp->scriptout != NULL) {  //  комментарии на русском
            goto scripterror;  //  комментарии на русском
          }  //  комментарии на русском
          parmp->scriptout = argv[0];  //  комментарии на русском
          parmp->scriptout_append = (c == 'w');  //  комментарии на русском
        }  //  комментарии на русском
      }  //  комментарии на русском
    } else {  // File name argument.  //  комментарии на русском
      argv_idx = -1;  // skip to next argument  //  комментарии на русском
  //  комментарии на русском
      // Check for only one type of editing.  //  комментарии на русском
      if (parmp->edit_type > EDIT_STDIN) {  //  комментарии на русском
        mainerr(err_too_many_args, argv[0], NULL);  //  комментарии на русском
      }  //  комментарии на русском
      parmp->edit_type = EDIT_FILE;  //  комментарии на русском
  //  комментарии на русском
      // Add the file to the global argument list.  //  комментарии на русском
      ga_grow(&global_alist.al_ga, 1);  //  комментарии на русском
      char *p = xstrdup(argv[0]);  //  комментарии на русском
  //  комментарии на русском
      // On Windows expand "~\" or "~/" prefix in file names to profile directory.  //  комментарии на русском
#ifdef MSWIN  //  комментарии на русском
      TO_SLASH(p);  //  комментарии на русском
      if (*p == '~' && p[1] == '/') {  //  комментарии на русском
        size_t size = strlen(os_homedir()) + strlen(p);  //  комментарии на русском
        char *tilde_expanded = xmalloc(size);  //  комментарии на русском
        snprintf(tilde_expanded, size, "%s%s", os_homedir(), p + 1);  //  комментарии на русском
        xfree(p);  //  комментарии на русском
        p = tilde_expanded;  //  комментарии на русском
      }  //  комментарии на русском
#endif  //  комментарии на русском
  //  комментарии на русском
      if (parmp->diff_mode && os_isdir(p) && GARGCOUNT > 0  //  комментарии на русском
          && !os_isdir(alist_name(&GARGLIST[0]))) {  //  комментарии на русском
        const char *tail = path_tail(alist_name(&GARGLIST[0]));  //  комментарии на русском
        String ret = concat_fnames(cstr_as_string(p), cstr_as_string(tail), true);  //  комментарии на русском
        xfree(p);  //  комментарии на русском
        p = ret.data;  //  комментарии на русском
      }  //  комментарии на русском
  //  комментарии на русском
#ifdef CASE_INSENSITIVE_FILENAME  //  комментарии на русском
      // Make the case of the file name match the actual file.  //  комментарии на русском
      path_fix_case(p);  //  комментарии на русском
#endif  //  комментарии на русском
  //  комментарии на русском
      int alist_fnum_flag = edit_stdin(parmp)  //  комментарии на русском
                            ? 1   // add buffer nr after exp.  //  комментарии на русском
                            : 2;  // add buffer number now and use curbuf  //  комментарии на русском
      alist_add(&global_alist, p, alist_fnum_flag);  //  комментарии на русском
    }  //  комментарии на русском
  //  комментарии на русском
    // If there are no more letters after the current "-", go to next argument.  //  комментарии на русском
    // argv_idx is set to -1 when the current argument is to be skipped.  //  комментарии на русском
    if (argv_idx <= 0 || argv[0][argv_idx] == NUL) {  //  комментарии на русском
      argc--;  //  комментарии на русском
      argv++;  //  комментарии на русском
      argv_idx = 1;  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (embedded_mode && (silent_mode || parmp->luaf)) {  //  комментарии на русском
    mainerr(_("--embed conflicts with -es/-Es/-l"), NULL, NULL);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  // If there is a "+123" or "-c" command, set v:swapcommand to the first one.  //  комментарии на русском
  if (parmp->n_commands > 0) {  //  комментарии на русском
    const size_t swcmd_len = strlen(parmp->commands[0]) + 2;  //  комментарии на русском
    char *const swcmd = xmalloc(swcmd_len + 1);  //  комментарии на русском
    snprintf(swcmd, swcmd_len + 1, ":%s\r", parmp->commands[0]);  //  комментарии на русском
    set_vim_var_string(VV_SWAPCOMMAND, swcmd, (ptrdiff_t)swcmd_len);  //  комментарии на русском
    xfree(swcmd);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  TIME_MSG("parsing arguments");  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
static void set_argf_var(void)  //  комментарии на русском
{  //  комментарии на русском
  list_T *list = tv_list_alloc(kListLenMayKnow);  //  комментарии на русском
  //  комментарии на русском
  for (int i = 0; i < GARGCOUNT; i++) {  //  комментарии на русском
    char *fname = alist_name(&GARGLIST[i]);  //  комментарии на русском
    if (fname != NULL) {  //  комментарии на русском
      (void)vim_FullName(fname, NameBuff, sizeof(NameBuff), false);  //  комментарии на русском
      tv_list_append_string(list, NameBuff, -1);  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  tv_list_set_lock(list, VAR_FIXED);  //  комментарии на русском
  set_vim_var_list(VV_ARGF, list);  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
// Many variables are in "params" so that we can pass them to invoked  //  комментарии на русском
// functions without a lot of arguments.  "argc" and "argv" are also  //  комментарии на русском
// copied, so that they can be changed.  //  комментарии на русском
static void init_params(mparm_T *paramp, int argc, char **argv)  //  комментарии на русском
{  //  комментарии на русском
  CLEAR_POINTER(paramp);  //  комментарии на русском
  paramp->argc = argc;  //  комментарии на русском
  paramp->argv = argv;  //  комментарии на русском
  paramp->use_debug_break_level = -1;  //  комментарии на русском
  paramp->window_count = -1;  //  комментарии на русском
  paramp->listen_addr = NULL;  //  комментарии на русском
  paramp->server_addr = NULL;  //  комментарии на русском
  paramp->remote = 0;  //  комментарии на русском
  paramp->luaf = NULL;  //  комментарии на русском
  paramp->lua_arg0 = -1;  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Initialize global startuptime file if "--startuptime" passed as an argument.  //  комментарии на русском
static void init_startuptime(mparm_T *paramp)  //  комментарии на русском
{  //  комментарии на русском
  bool is_embed = false;  //  комментарии на русском
  for (int i = 1; i < paramp->argc - 1; i++) {  //  комментарии на русском
    if (STRICMP(paramp->argv[i], "--embed") == 0) {  //  комментарии на русском
      is_embed = true;  //  комментарии на русском
      break;  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  for (int i = 1; i < paramp->argc - 1; i++) {  //  комментарии на русском
    if (STRICMP(paramp->argv[i], "--startuptime") == 0) {  //  комментарии на русском
      time_init(paramp->argv[i + 1], is_embed ? "Embedded" : "Primary (or UI client)");  //  комментарии на русском
      time_start("--- NVIM STARTING ---");  //  комментарии на русском
      break;  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
static void check_and_set_isatty(mparm_T *paramp)  //  комментарии на русском
{  //  комментарии на русском
  stdin_isatty = os_isatty(STDIN_FILENO);  //  комментарии на русском
  stdout_isatty = os_isatty(STDOUT_FILENO);  //  комментарии на русском
  stderr_isatty = os_isatty(STDERR_FILENO);  //  комментарии на русском
  TIME_MSG("window checked");  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
// Sets v:progname and v:progpath. Also modifies $PATH on Windows.  //  комментарии на русском
static void init_path(const char *exename)  //  комментарии на русском
  FUNC_ATTR_NONNULL_ALL  //  комментарии на русском
{  //  комментарии на русском
  char exepath[MAXPATHL] = { 0 };  //  комментарии на русском
  size_t exepathlen = MAXPATHL;  //  комментарии на русском
  // Make v:progpath absolute.  //  комментарии на русском
  if (os_exepath(exepath, &exepathlen) != 0) {  //  комментарии на русском
    // Fall back to argv[0]. Missing procfs? #6734  //  комментарии на русском
    path_guess_exepath(exename, exepath, sizeof(exepath));  //  комментарии на русском
  }  //  комментарии на русском
  set_vim_var_string(VV_PROGPATH, exepath, -1);  //  комментарии на русском
  set_vim_var_string(VV_PROGNAME, path_tail(exename), -1);  //  комментарии на русском
  //  комментарии на русском
#ifdef MSWIN  //  комментарии на русском
  // Append the process start directory to $PATH, so that ":!foo" finds tools  //  комментарии на русском
  // shipped with Windows package. This also mimics SearchPath().  //  комментарии на русском
  os_setenv_append_path(exepath);  //  комментарии на русском
#endif  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Get filename from command line, if any.  //  комментарии на русском
static char *get_fname(mparm_T *parmp)  //  комментарии на русском
{  //  комментарии на русском
  return alist_name(&GARGLIST[0]);  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
// Decide about window layout for diff mode after reading vimrc.  //  комментарии на русском
static void set_window_layout(mparm_T *paramp)  //  комментарии на русском
{  //  комментарии на русском
  if (paramp->diff_mode && paramp->window_layout == 0) {  //  комментарии на русском
    if (diffopt_horizontal()) {  //  комментарии на русском
      paramp->window_layout = WIN_HOR;             // use horizontal split  //  комментарии на русском
    } else {  //  комментарии на русском
      paramp->window_layout = WIN_VER;             // use vertical split  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
// "-q errorfile": Load the error file now.  //  комментарии на русском
// If the error file can't be read, exit before doing anything else.  //  комментарии на русском
static void handle_quickfix(mparm_T *paramp)  //  комментарии на русском
{  //  комментарии на русском
  if (paramp->edit_type == EDIT_QF) {  //  комментарии на русском
    if (paramp->use_ef != NULL) {  //  комментарии на русском
      set_option_direct(kOptErrorfile, CSTR_AS_OBJ(paramp->use_ef), 0, SID_CARG);  //  комментарии на русском
    }  //  комментарии на русском
    vim_snprintf(IObuff, IOSIZE, "cfile %s", p_ef);  //  комментарии на русском
    if (qf_init(NULL, p_ef, p_efm, true, IObuff, p_menc) < 0) {  //  комментарии на русском
      msg_putchar('\n');  //  комментарии на русском
      os_exit(3);  //  комментарии на русском
    }  //  комментарии на русском
    TIME_MSG("reading errorfile");  //  комментарии на русском
  }  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
// Need to jump to the tag before executing the '-c command'.  //  комментарии на русском
// Makes "vim -c '/return' -t main" work.  //  комментарии на русском
static void handle_tag(char *tagname)  //  комментарии на русском
{  //  комментарии на русском
  if (tagname != NULL) {  //  комментарии на русском
    swap_exists_did_quit = false;  //  комментарии на русском
  //  комментарии на русском
    vim_snprintf(IObuff, IOSIZE, "ta %s", tagname);  //  комментарии на русском
    do_cmdline_cmd(IObuff);  //  комментарии на русском
    TIME_MSG("jumping to tag");  //  комментарии на русском
  //  комментарии на русском
    // If the user doesn't want to edit the file then we quit here.  //  комментарии на русском
    if (swap_exists_did_quit) {  //  комментарии на русском
      ui_call_error_exit(1);  //  комментарии на русском
      getout(1);  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Read text from stdin.  //  комментарии на русском
static void read_stdin(void)  //  комментарии на русском
{  //  комментарии на русском
  // When getting the ATTENTION prompt here, use a dialog.  //  комментарии на русском
  swap_exists_action = SEA_DIALOG;  //  комментарии на русском
  no_wait_return = true;  //  комментарии на русском
  bool save_msg_didany = msg_didany;  //  комментарии на русском
  //  комментарии на русском
  if (curbuf->b_ffname) {  //  комментарии на русском
    // curbuf is already opened for a file, create a new buffer for stdin. #35269  //  комментарии на русском
    buf_T *stdin_buf = buflist_new(NULL, NULL, 0, BLN_LISTED);  //  комментарии на русском
    if (stdin_buf == NULL) {  //  комментарии на русском
      semsg("Failed to create buffer for stdin");  //  комментарии на русском
      return;  //  комментарии на русском
    }  //  комментарии на русском
  //  комментарии на русском
    // remember the current buffer number so we can go back to it  //  комментарии на русском
    handle_T initial_buf_handle = curbuf->handle;  //  комментарии на русском
  //  комментарии на русском
    // set the buffer we just created as curbuf so we can read stdin into it  //  комментарии на русском
    set_curbuf(stdin_buf, 0, false);  //  комментарии на русском
    readfile(NULL, NULL, 0, 0, (linenr_T)MAXLNUM, NULL, READ_NEW + READ_STDIN, true);  //  комментарии на русском
  //  комментарии на русском
    // remember stdin_buf_handle so we can close it if stdin_buf ends up empty  //  комментарии на русском
    handle_T stdin_buf_handle = stdin_buf->handle;  //  комментарии на русском
    bool stdin_buf_empty = buf_is_empty(curbuf);  //  комментарии на русском
  //  комментарии на русском
    // switch back to the original starting buffer  //  комментарии на русском
    char buf[100];  //  комментарии на русском
    vim_snprintf(buf, sizeof(buf), "silent! buffer %d", initial_buf_handle);  //  комментарии на русском
    do_cmdline_cmd(buf);  //  комментарии на русском
  //  комментарии на русском
    if (stdin_buf_empty) {  //  комментарии на русском
      // stdin buffer may be first or last ("echo foo | nvim file1 -"). #35269  //  комментарии на русском
      // only wipe buffer after having switched to original starting buffer. #35681  //  комментарии на русском
      vim_snprintf(buf, sizeof(buf), "silent! bwipeout! %d", stdin_buf_handle);  //  комментарии на русском
      do_cmdline_cmd(buf);  //  комментарии на русском
    }  //  комментарии на русском
  } else {  //  комментарии на русском
    // stdin buffer is first so we can just use curbuf  //  комментарии на русском
    set_buflisted(true);  //  комментарии на русском
    // Create memfile and read from stdin.  //  комментарии на русском
    open_buffer(true, NULL, 0);  //  комментарии на русском
    // stdin was empty so we should wipe it (e.g. "echo file1 | xargs nvim"). #8561  //  комментарии на русском
    if (buf_is_empty(curbuf) && curbuf->b_next != NULL) {  //  комментарии на русском
      do_cmdline_cmd("silent! bnext");  //  комментарии на русском
      do_cmdline_cmd("silent! bwipeout 1");  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  no_wait_return = false;  //  комментарии на русском
  msg_didany = save_msg_didany;  //  комментарии на русском
  TIME_MSG("reading stdin");  //  комментарии на русском
  check_swap_exists_action();  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
// Create the requested number of windows and edit buffers in them.  //  комментарии на русском
// Also does recovery if "recoverymode" set.  //  комментарии на русском
static void create_windows(mparm_T *parmp)  //  комментарии на русском
{  //  комментарии на русском
  // Create the number of windows that was requested.  //  комментарии на русском
  if (parmp->window_count == -1) {      // was not set  //  комментарии на русском
    parmp->window_count = 1;  //  комментарии на русском
  }  //  комментарии на русском
  if (parmp->window_count == 0) {  //  комментарии на русском
    parmp->window_count = GARGCOUNT;  //  комментарии на русском
  }  //  комментарии на русском
  if (parmp->window_count > 1) {  //  комментарии на русском
    // Don't change the windows if there was a command in vimrc that  //  комментарии на русском
    // already split some windows  //  комментарии на русском
    if (parmp->window_layout == 0) {  //  комментарии на русском
      parmp->window_layout = WIN_HOR;  //  комментарии на русском
    }  //  комментарии на русском
    if (parmp->window_layout == WIN_TABS) {  //  комментарии на русском
      parmp->window_count = make_tabpages(parmp->window_count);  //  комментарии на русском
      TIME_MSG("making tab pages");  //  комментарии на русском
    } else if (firstwin->w_next == NULL || firstwin->w_next->w_floating) {  //  комментарии на русском
      parmp->window_count = make_windows(parmp->window_count, parmp->window_layout == WIN_VER);  //  комментарии на русском
      TIME_MSG("making windows");  //  комментарии на русском
    } else {  //  комментарии на русском
      parmp->window_count = win_count();  //  комментарии на русском
    }  //  комментарии на русском
  } else {  //  комментарии на русском
    parmp->window_count = 1;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (recoverymode) {                   // do recover  //  комментарии на русском
    msg_scroll = true;                  // scroll message up  //  комментарии на русском
    ml_recover(true);  //  комментарии на русском
    if (curbuf->b_ml.ml_mfp == NULL) {   // failed  //  комментарии на русском
      getout(1);  //  комментарии на русском
    }  //  комментарии на русском
    do_modelines(0);                    // do modelines  //  комментарии на русском
  } else {  //  комментарии на русском
    int done = 0;  //  комментарии на русском
    // Open a buffer for windows that don't have one yet.  //  комментарии на русском
    // Commands in the vimrc might have loaded a file or split the window.  //  комментарии на русском
    // Watch out for autocommands that delete a window.  //  комментарии на русском
    //  //  комментарии на русском
    // Don't execute Win/Buf Enter/Leave autocommands here  //  комментарии на русском
    autocmd_no_enter++;  //  комментарии на русском
    autocmd_no_leave++;  //  комментарии на русском
    // Save the window selection made by startup scripts.  //  комментарии на русском
    win_T *startup_curwin = curwin;  //  комментарии на русском
    bool dorewind = true;  //  комментарии на русском
    while (done++ < 1000) {  //  комментарии на русском
      if (dorewind) {  //  комментарии на русском
        if (parmp->window_layout == WIN_TABS) {  //  комментарии на русском
          goto_tabpage(1);  //  комментарии на русском
        } else {  //  комментарии на русском
          curwin = firstwin;  //  комментарии на русском
        }  //  комментарии на русском
      } else if (parmp->window_layout == WIN_TABS) {  //  комментарии на русском
        if (curtab->tp_next == NULL) {  //  комментарии на русском
          break;  //  комментарии на русском
        }  //  комментарии на русском
        goto_tabpage(0);  //  комментарии на русском
      } else {  //  комментарии на русском
        if (curwin->w_next == NULL) {  //  комментарии на русском
          break;  //  комментарии на русском
        }  //  комментарии на русском
        curwin = curwin->w_next;  //  комментарии на русском
      }  //  комментарии на русском
      dorewind = false;  //  комментарии на русском
      curbuf = curwin->w_buffer;  //  комментарии на русском
      if (curbuf->b_ml.ml_mfp == NULL) {  //  комментарии на русском
        // Set 'foldlevel' to 'foldlevelstart' if it's not negative..  //  комментарии на русском
        if (p_fdls >= 0) {  //  комментарии на русском
          curwin->w_p_fdl = p_fdls;  //  комментарии на русском
        }  //  комментарии на русском
        // When getting the ATTENTION prompt here, use a dialog.  //  комментарии на русском
        swap_exists_action = SEA_DIALOG;  //  комментарии на русском
        set_buflisted(true);  //  комментарии на русском
  //  комментарии на русском
        // create memfile, read file  //  комментарии на русском
        open_buffer(false, NULL, 0);  //  комментарии на русском
  //  комментарии на русском
        if (swap_exists_action == SEA_QUIT) {  //  комментарии на русском
          if (got_int || only_one_window()) {  //  комментарии на русском
            // abort selected or quit and only one window  //  комментарии на русском
            did_emsg = false;               // avoid hit-enter prompt  //  комментарии на русском
            ui_call_error_exit(1);  //  комментарии на русском
            getout(1);  //  комментарии на русском
          }  //  комментарии на русском
          // We can't close the window, it would disturb what  //  комментарии на русском
          // happens next.  Clear the file name and set the arg  //  комментарии на русском
          // index to -1 to delete it later.  //  комментарии на русском
          setfname(curbuf, NULL, NULL, false);  //  комментарии на русском
          curwin->w_arg_idx = -1;  //  комментарии на русском
          swap_exists_action = SEA_NONE;  //  комментарии на русском
        } else {  //  комментарии на русском
          handle_swap_exists(NULL);  //  комментарии на русском
        }  //  комментарии на русском
        dorewind = true;                        // start again  //  комментарии на русском
      }  //  комментарии на русском
      os_breakcheck();  //  комментарии на русском
      if (got_int) {  //  комментарии на русском
        vgetc();          // only break the file loading, not the rest  //  комментарии на русском
        break;  //  комментарии на русском
      }  //  комментарии на русском
    }  //  комментарии на русском
    if (parmp->window_layout == WIN_TABS) {  //  комментарии на русском
      goto_tabpage(1);  //  комментарии на русском
    } else if (parmp->window_count > 1 || !win_valid(startup_curwin)) {  //  комментарии на русском
      // Multiple windows mode (-o/-O), or startup_curwin was closed: use firstwin.  //  комментарии на русском
      curwin = firstwin;  //  комментарии на русском
    } else {  //  комментарии на русском
      curwin = startup_curwin;  //  комментарии на русском
    }  //  комментарии на русском
    curbuf = curwin->w_buffer;  //  комментарии на русском
    autocmd_no_enter--;  //  комментарии на русском
    autocmd_no_leave--;  //  комментарии на русском
  }  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// If opened more than one window, start editing files in the other  //  комментарии на русском
/// windows. make_windows() has already opened the windows.  //  комментарии на русском
static void edit_buffers(mparm_T *parmp)  //  комментарии на русском
{  //  комментарии на русском
  int arg_idx;                          // index in argument list  //  комментарии на русском
  bool advance = true;  //  комментарии на русском
  win_T *win;  //  комментарии на русском
  char *p_shm_save = NULL;  //  комментарии на русском
  //  комментарии на русском
  // Don't execute Win/Buf Enter/Leave autocommands here  //  комментарии на русском
  autocmd_no_enter++;  //  комментарии на русском
  autocmd_no_leave++;  //  комментарии на русском
  //  комментарии на русском
  // When w_arg_idx is -1 remove the window (see create_windows()).  //  комментарии на русском
  if (curwin->w_arg_idx == -1) {  //  комментарии на русском
    win_close(curwin, true, false);  //  комментарии на русском
    advance = false;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  arg_idx = 1;  //  комментарии на русском
  for (int i = 1; i < parmp->window_count; i++) {  //  комментарии на русском
    // When w_arg_idx is -1 remove the window (see create_windows()).  //  комментарии на русском
    if (curwin->w_arg_idx == -1) {  //  комментарии на русском
      arg_idx++;  //  комментарии на русском
      win_close(curwin, true, false);  //  комментарии на русском
      advance = false;  //  комментарии на русском
      continue;  //  комментарии на русском
    }  //  комментарии на русском
  //  комментарии на русском
    if (advance) {  //  комментарии на русском
      if (parmp->window_layout == WIN_TABS) {  //  комментарии на русском
        if (curtab->tp_next == NULL) {          // just checking  //  комментарии на русском
          break;  //  комментарии на русском
        }  //  комментарии на русском
        goto_tabpage(0);  //  комментарии на русском
        // Temporarily reset 'shm' option to not print fileinfo when  //  комментарии на русском
        // loading the other buffers. This would overwrite the already  //  комментарии на русском
        // existing fileinfo for the first tab.  //  комментарии на русском
        if (i == 1) {  //  комментарии на русском
          char buf[100];  //  комментарии на русском
  //  комментарии на русском
          p_shm_save = xstrdup(p_shm);  //  комментарии на русском
          snprintf(buf, sizeof(buf), "F%s", p_shm);  //  комментарии на русском
          set_option_value_give_err(kOptShortmess, CSTR_AS_OBJ(buf), 0);  //  комментарии на русском
        }  //  комментарии на русском
      } else {  //  комментарии на русском
        if (curwin->w_next == NULL) {           // just checking  //  комментарии на русском
          break;  //  комментарии на русском
        }  //  комментарии на русском
        win_enter(curwin->w_next, false);  //  комментарии на русском
      }  //  комментарии на русском
    }  //  комментарии на русском
    advance = true;  //  комментарии на русском
  //  комментарии на русском
    // Only open the file if there is no file in this window yet (that can  //  комментарии на русском
    // happen when vimrc contains ":sall").  //  комментарии на русском
    if (curbuf == firstwin->w_buffer || curbuf->b_ffname == NULL) {  //  комментарии на русском
      curwin->w_arg_idx = arg_idx;  //  комментарии на русском
      // Edit file from arg list, if there is one.  When "Quit" selected  //  комментарии на русском
      // at the ATTENTION prompt close the window.  //  комментарии на русском
      swap_exists_did_quit = false;  //  комментарии на русском
      do_ecmd(0, arg_idx < GARGCOUNT  //  комментарии на русском
              ? alist_name(&GARGLIST[arg_idx])  //  комментарии на русском
              : NULL, NULL, NULL, ECMD_LASTL, ECMD_HIDE, curwin);  //  комментарии на русском
      if (swap_exists_did_quit) {  //  комментарии на русском
        // abort or quit selected  //  комментарии на русском
        if (got_int || only_one_window()) {  //  комментарии на русском
          // abort selected and only one window  //  комментарии на русском
          did_emsg = false;             // avoid hit-enter prompt  //  комментарии на русском
          ui_call_error_exit(1);  //  комментарии на русском
          getout(1);  //  комментарии на русском
        }  //  комментарии на русском
        win_close(curwin, true, false);  //  комментарии на русском
        advance = false;  //  комментарии на русском
      }  //  комментарии на русском
      if (arg_idx == GARGCOUNT - 1) {  //  комментарии на русском
        arg_had_last = true;  //  комментарии на русском
      }  //  комментарии на русском
      arg_idx++;  //  комментарии на русском
    }  //  комментарии на русском
    os_breakcheck();  //  комментарии на русском
    if (got_int) {  //  комментарии на русском
      vgetc();            // only break the file loading, not the rest  //  комментарии на русском
      break;  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (p_shm_save != NULL) {  //  комментарии на русском
    set_option_value_give_err(kOptShortmess, CSTR_AS_OBJ(p_shm_save), 0);  //  комментарии на русском
    xfree(p_shm_save);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (parmp->window_layout == WIN_TABS) {  //  комментарии на русском
    goto_tabpage(1);  //  комментарии на русском
  }  //  комментарии на русском
  autocmd_no_enter--;  //  комментарии на русском
  //  комментарии на русском
  // make the first window the current window  //  комментарии на русском
  win = (parmp->window_count > 1) ? firstwin : curwin;  //  комментарии на русском
  // Avoid making a preview window the current window.  //  комментарии на русском
  while (win->w_p_pvw) {  //  комментарии на русском
    win = win->w_next;  //  комментарии на русском
    if (win == NULL) {  //  комментарии на русском
      win = firstwin;  //  комментарии на русском
      break;  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  win_enter(win, false);  //  комментарии на русском
  //  комментарии на русском
  autocmd_no_leave--;  //  комментарии на русском
  TIME_MSG("editing files in windows");  //  комментарии на русском
  if (parmp->window_count > 1 && parmp->window_layout != WIN_TABS) {  //  комментарии на русском
    win_equal(curwin, false, 'b');      // adjust heights  //  комментарии на русском
  }  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
// Execute the commands from --cmd arguments "cmds[cnt]".  //  комментарии на русском
static void exe_pre_commands(mparm_T *parmp)  //  комментарии на русском
{  //  комментарии на русском
  char **cmds = parmp->pre_commands;  //  комментарии на русском
  int cnt = parmp->n_pre_commands;  //  комментарии на русском
  ESTACK_CHECK_DECLARATION;  //  комментарии на русском
  //  комментарии на русском
  if (cnt <= 0) {  //  комментарии на русском
    return;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  curwin->w_cursor.lnum = 0;     // just in case..  //  комментарии на русском
  estack_push(ETYPE_ARGS, _("pre-vimrc command line"), 0);  //  комментарии на русском
  ESTACK_CHECK_SETUP;  //  комментарии на русском
  current_sctx.sc_sid = SID_CMDARG;  //  комментарии на русском
  for (int i = 0; i < cnt; i++) {  //  комментарии на русском
    do_cmdline_cmd(cmds[i]);  //  комментарии на русском
  }  //  комментарии на русском
  ESTACK_CHECK_NOW;  //  комментарии на русском
  estack_pop();  //  комментарии на русском
  current_sctx.sc_sid = 0;  //  комментарии на русском
  TIME_MSG("--cmd commands");  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
// Execute "+", "-c" and "-S" arguments.  //  комментарии на русском
static void exe_commands(mparm_T *parmp)  //  комментарии на русском
{  //  комментарии на русском
  ESTACK_CHECK_DECLARATION;  //  комментарии на русском
  //  комментарии на русском
  // We start commands on line 0, make "vim +/pat file" match a  //  комментарии на русском
  // pattern on line 1.  But don't move the cursor when an autocommand  //  комментарии на русском
  // with g`" was used.  //  комментарии на русском
  msg_scroll = true;  //  комментарии на русском
  if (parmp->tagname == NULL && curwin->w_cursor.lnum <= 1) {  //  комментарии на русском
    curwin->w_cursor.lnum = 0;  //  комментарии на русском
  }  //  комментарии на русском
  estack_push(ETYPE_ARGS, "command line", 0);  //  комментарии на русском
  ESTACK_CHECK_SETUP;  //  комментарии на русском
  current_sctx.sc_sid = SID_CARG;  //  комментарии на русском
  current_sctx.sc_seq = 0;  //  комментарии на русском
  for (int i = 0; i < parmp->n_commands; i++) {  //  комментарии на русском
    do_cmdline_cmd(parmp->commands[i]);  //  комментарии на русском
    if (parmp->cmds_tofree[i]) {  //  комментарии на русском
      xfree(parmp->commands[i]);  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  ESTACK_CHECK_NOW;  //  комментарии на русском
  estack_pop();  //  комментарии на русском
  current_sctx.sc_sid = 0;  //  комментарии на русском
  if (curwin->w_cursor.lnum == 0) {  //  комментарии на русском
    curwin->w_cursor.lnum = 1;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  msg_scroll = false;  //  комментарии на русском
  //  комментарии на русском
  // When started with "-q errorfile" jump to first error again.  //  комментарии на русском
  if (parmp->edit_type == EDIT_QF) {  //  комментарии на русском
    qf_jump(NULL, 0, 0, false);  //  комментарии на русском
  }  //  комментарии на русском
  TIME_MSG("executing command arguments");  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Source system-wide vimrc if built with one defined  //  комментарии на русском
///  //  комментарии на русском
/// Does one of the following things, stops after whichever succeeds:  //  комментарии на русском
///  //  комментарии на русском
/// 1. Source system vimrc file from $XDG_CONFIG_DIRS/$NVIM_APPNAME/sysinit.vim  //  комментарии на русском
/// 2. Source system vimrc file from $VIM  //  комментарии на русском
static void do_system_initialization(void)  //  комментарии на русском
{  //  комментарии на русском
  char *const config_dirs = stdpaths_get_xdg_var(kXDGConfigDirs);  //  комментарии на русском
  if (config_dirs != NULL) {  //  комментарии на русском
    const void *iter = NULL;  //  комментарии на русском
    const char *appname = get_appname(false);  //  комментарии на русском
    size_t appname_len = strlen(appname);  //  комментарии на русском
    const char sysinit_suffix[] = {  //  комментарии на русском
      PATHSEP,  //  комментарии на русском
      's', 'y', 's', 'i', 'n', 'i', 't', '.', 'v', 'i', 'm', NUL  //  комментарии на русском
    };  //  комментарии на русском
    do {  //  комментарии на русском
      const char *dir;  //  комментарии на русском
      size_t dir_len;  //  комментарии на русском
      iter = vim_env_iter(':', config_dirs, iter, &dir, &dir_len);  //  комментарии на русском
      if (dir == NULL || dir_len == 0) {  //  комментарии на русском
        break;  //  комментарии на русском
      }  //  комментарии на русском
      size_t path_len = dir_len + 1 + appname_len + sizeof(sysinit_suffix);  //  комментарии на русском
      char *vimrc = xmalloc(path_len);  //  комментарии на русском
      memcpy(vimrc, dir, dir_len);  //  комментарии на русском
      if (vimrc[dir_len - 1] != PATHSEP) {  //  комментарии на русском
        vimrc[dir_len] = PATHSEP;  //  комментарии на русском
        dir_len += 1;  //  комментарии на русском
      }  //  комментарии на русском
      memcpy(vimrc + dir_len, appname, appname_len);  //  комментарии на русском
      memcpy(vimrc + dir_len + appname_len, sysinit_suffix, sizeof(sysinit_suffix));  //  комментарии на русском
      if (do_source(vimrc, false, DOSO_NONE, NULL) != FAIL) {  //  комментарии на русском
        xfree(vimrc);  //  комментарии на русском
        xfree(config_dirs);  //  комментарии на русском
        return;  //  комментарии на русском
      }  //  комментарии на русском
      xfree(vimrc);  //  комментарии на русском
    } while (iter != NULL);  //  комментарии на русском
    xfree(config_dirs);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
#ifdef SYS_VIMRC_FILE  //  комментарии на русском
  // Get system wide defaults, if the file name is defined.  //  комментарии на русском
  do_source(SYS_VIMRC_FILE, false, DOSO_NONE, NULL);  //  комментарии на русском
#endif  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Source vimrc or do other user initialization  //  комментарии на русском
///  //  комментарии на русском
/// Does one of the following things, stops after whichever succeeds:  //  комментарии на русском
///  //  комментарии на русском
/// 1. Execution of VIMINIT environment variable.  //  комментарии на русском
/// 2. Sourcing user config file ($XDG_CONFIG_HOME/$NVIM_APPNAME/init.lua or init.vim).  //  комментарии на русском
/// 3. Sourcing other config files ($XDG_CONFIG_DIRS[1]/$NVIM_APPNAME/init.lua or init.vim, …).  //  комментарии на русском
/// 4. Execution of EXINIT environment variable.  //  комментарии на русском
///  //  комментарии на русском
/// @return True if it is needed to attempt to source exrc file according to  //  комментарии на русском
///         'exrc' option definition.  //  комментарии на русском
static bool do_user_initialization(void)  //  комментарии на русском
  FUNC_ATTR_WARN_UNUSED_RESULT  //  комментарии на русском
{  //  комментарии на русском
  bool do_exrc = p_exrc;  //  комментарии на русском
  if (execute_env("VIMINIT") == OK) {  //  комментарии на русском
    do_exrc = p_exrc;  //  комментарии на русском
    return do_exrc;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  char *init_lua_path = stdpaths_user_conf_subpath("init.lua");  //  комментарии на русском
  char *user_vimrc = stdpaths_user_conf_subpath("init.vim");  //  комментарии на русском
  //  комментарии на русском
  // init.lua  //  комментарии на русском
  if (os_path_exists(init_lua_path)  //  комментарии на русском
      && do_source(init_lua_path, true, DOSO_VIMRC, NULL)) {  //  комментарии на русском
    if (os_path_exists(user_vimrc)) {  //  комментарии на русском
      semsg(e_conflicting_configs, init_lua_path, user_vimrc);  //  комментарии на русском
    }  //  комментарии на русском
  //  комментарии на русском
    xfree(user_vimrc);  //  комментарии на русском
    xfree(init_lua_path);  //  комментарии на русском
    do_exrc = p_exrc;  //  комментарии на русском
    return do_exrc;  //  комментарии на русском
  }  //  комментарии на русском
  xfree(init_lua_path);  //  комментарии на русском
  //  комментарии на русском
  // init.vim  //  комментарии на русском
  if (do_source(user_vimrc, true, DOSO_VIMRC, NULL) != FAIL) {  //  комментарии на русском
    do_exrc = p_exrc;  //  комментарии на русском
    if (do_exrc) {  //  комментарии на русском
      do_exrc = !path_equal(VIMRC_FILE, user_vimrc, kPathCmpExpand);  //  комментарии на русском
    }  //  комментарии на русском
    xfree(user_vimrc);  //  комментарии на русском
    return do_exrc;  //  комментарии на русском
  }  //  комментарии на русском
  xfree(user_vimrc);  //  комментарии на русском
  //  комментарии на русском
  char *const config_dirs = stdpaths_get_xdg_var(kXDGConfigDirs);  //  комментарии на русском
  if (config_dirs != NULL) {  //  комментарии на русском
    const char *appname = get_appname(false);  //  комментарии на русском
    size_t appname_len = strlen(appname);  //  комментарии на русском
  //  комментарии на русском
    const void *iter = NULL;  //  комментарии на русском
    do {  //  комментарии на русском
      const char *dir;  //  комментарии на русском
      size_t dir_len;  //  комментарии на русском
      iter = vim_env_iter(':', config_dirs, iter, &dir, &dir_len);  //  комментарии на русском
      if (dir == NULL || dir_len == 0) {  //  комментарии на русском
        break;  //  комментарии на русском
      }  //  комментарии на русском
  //  комментарии на русском
      // Build: <xdg_dir>/<appname>/init.lua  //  комментарии на русском
      const char init_lua_suffix[] = { PATHSEP, 'i', 'n', 'i', 't', '.', 'l', 'u', 'a', NUL };  //  комментарии на русском
      size_t init_lua_len = dir_len + 1 + appname_len + sizeof(init_lua_suffix);  //  комментарии на русском
      char *init_lua = xmalloc(init_lua_len);  //  комментарии на русском
      memcpy(init_lua, dir, dir_len);  //  комментарии на русском
      init_lua[dir_len] = PATHSEP;  //  комментарии на русском
      memcpy(init_lua + dir_len + 1, appname, appname_len);  //  комментарии на русском
      memcpy(init_lua + dir_len + 1 + appname_len, init_lua_suffix, sizeof(init_lua_suffix));  //  комментарии на русском
  //  комментарии на русском
      // Build: <xdg_dir>/<appname>/init.vim  //  комментарии на русском
      const char init_vim_suffix[] = { PATHSEP, 'i', 'n', 'i', 't', '.', 'v', 'i', 'm', NUL };  //  комментарии на русском
      size_t init_vim_len = dir_len + 1 + appname_len + sizeof(init_vim_suffix);  //  комментарии на русском
      char *init_vim = xmalloc(init_vim_len);  //  комментарии на русском
      memcpy(init_vim, dir, dir_len);  //  комментарии на русском
      init_vim[dir_len] = PATHSEP;  //  комментарии на русском
      memcpy(init_vim + dir_len + 1, appname, appname_len);  //  комментарии на русском
      memcpy(init_vim + dir_len + 1 + appname_len, init_vim_suffix, sizeof(init_vim_suffix));  //  комментарии на русском
  //  комментарии на русском
      if (os_path_exists(init_lua)  //  комментарии на русском
          && do_source(init_lua, true, DOSO_VIMRC, NULL)) {  //  комментарии на русском
        if (os_path_exists(init_vim)) {  //  комментарии на русском
          semsg(e_conflicting_configs, init_lua, init_vim);  //  комментарии на русском
        }  //  комментарии на русском
  //  комментарии на русском
        xfree(init_vim);  //  комментарии на русском
        xfree(init_lua);  //  комментарии на русском
        xfree(config_dirs);  //  комментарии на русском
        do_exrc = p_exrc;  //  комментарии на русском
        return do_exrc;  //  комментарии на русском
      }  //  комментарии на русском
      xfree(init_lua);  //  комментарии на русском
  //  комментарии на русском
      if (do_source(init_vim, true, DOSO_VIMRC, NULL) != FAIL) {  //  комментарии на русском
        do_exrc = p_exrc;  //  комментарии на русском
        if (do_exrc) {  //  комментарии на русском
          do_exrc = !path_equal(VIMRC_FILE, init_vim, kPathCmpExpand);  //  комментарии на русском
        }  //  комментарии на русском
        xfree(init_vim);  //  комментарии на русском
        xfree(config_dirs);  //  комментарии на русском
        return do_exrc;  //  комментарии на русском
      }  //  комментарии на русском
      xfree(init_vim);  //  комментарии на русском
    } while (iter != NULL);  //  комментарии на русском
    xfree(config_dirs);  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  if (execute_env("EXINIT") == OK) {  //  комментарии на русском
    do_exrc = p_exrc;  //  комментарии на русском
    return do_exrc;  //  комментарии на русском
  }  //  комментарии на русском
  return do_exrc;  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
// Read initialization commands from ".nvim.lua", ".nvimrc", or ".exrc" in  //  комментарии на русском
// current directory and all parent directories.  This is only done if the 'exrc'  //  комментарии на русском
// option is set. Only do this if VIMRC_FILE is not the same as vimrc file  //  комментарии на русском
// sourced in do_user_initialization.  //  комментарии на русском
static void do_exrc_initialization(void)  //  комментарии на русском
{  //  комментарии на русском
  lua_State *const L = get_global_lstate();  //  комментарии на русском
  assert(L);  //  комментарии на русском
  //  комментарии на русском
  lua_getglobal(L, "require");  //  комментарии на русском
  lua_pushstring(L, "vim._core.exrc");  //  комментарии на русском
  if (nlua_pcall(L, 1, 0)) {  //  комментарии на русском
    fprintf(stderr, "%s\n", lua_tostring(L, -1));  //  комментарии на русском
  }  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Source startup scripts  //  комментарии на русском
static void source_startup_scripts(const mparm_T *const parmp)  //  комментарии на русском
  FUNC_ATTR_NONNULL_ALL  //  комментарии на русском
{  //  комментарии на русском
  // If -u given, use only the initializations from that file and nothing else.  //  комментарии на русском
  if (parmp->use_vimrc != NULL) {  //  комментарии на русском
    if (strequal(parmp->use_vimrc, "NONE") || strequal(parmp->use_vimrc, "NORC")) {  //  комментарии на русском
      // Do nothing.  //  комментарии на русском
    } else {  //  комментарии на русском
      if (do_source(parmp->use_vimrc, false, DOSO_NONE, NULL) != OK) {  //  комментарии на русском
        semsg(_(e_cannot_read_from_str_2), parmp->use_vimrc);  //  комментарии на русском
      }  //  комментарии на русском
    }  //  комментарии на русском
  } else if (!silent_mode) {  //  комментарии на русском
    do_system_initialization();  //  комментарии на русском
  //  комментарии на русском
    if (do_user_initialization()) {  //  комментарии на русском
      do_exrc_initialization();  //  комментарии на русском
    }  //  комментарии на русском
  }  //  комментарии на русском
  TIME_MSG("sourcing vimrc file(s)");  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Get an environment variable, and execute it as Ex commands.  //  комментарии на русском
///  //  комментарии на русском
/// @param env         environment variable to execute  //  комментарии на русском
///  //  комментарии на русском
/// @return FAIL if the environment variable was not executed,  //  комментарии на русском
///         OK otherwise.  //  комментарии на русском
static int execute_env(char *env)  //  комментарии на русском
  FUNC_ATTR_NONNULL_ALL  //  комментарии на русском
{  //  комментарии на русском
  ESTACK_CHECK_DECLARATION;  //  комментарии на русском
  char *initstr = os_getenv(env);  //  комментарии на русском
  if (initstr == NULL) {  //  комментарии на русском
    return FAIL;  //  комментарии на русском
  }  //  комментарии на русском
  //  комментарии на русском
  estack_push(ETYPE_ENV, env, 0);  //  комментарии на русском
  ESTACK_CHECK_SETUP;  //  комментарии на русском
  const sctx_T save_current_sctx = current_sctx;  //  комментарии на русском
  current_sctx.sc_sid = SID_ENV;  //  комментарии на русском
  current_sctx.sc_seq = 0;  //  комментарии на русском
  current_sctx.sc_lnum = 0;  //  комментарии на русском
  do_cmdline_cmd(initstr);  //  комментарии на русском
  //  комментарии на русском
  ESTACK_CHECK_NOW;  //  комментарии на русском
  estack_pop();  //  комментарии на русском
  current_sctx = save_current_sctx;  //  комментарии на русском
  //  комментарии на русском
  xfree(initstr);  //  комментарии на русском
  return OK;  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Prints a message of the form "{msg1}: {msg2}: {msg3}", then exits with code 1.  //  комментарии на русском
///  //  комментарии на русском
/// @param msg1  error message  //  комментарии на русском
/// @param msg2  extra message, or NULL  //  комментарии на русском
/// @param msg3  extra message, or NULL  //  комментарии на русском
static void mainerr(const char *msg1, const char *msg2, const char *msg3)  //  комментарии на русском
  FUNC_ATTR_NORETURN  //  комментарии на русском
{  //  комментарии на русском
  print_mainerr(msg1, msg2, msg3);  //  комментарии на русском
  os_exit(1);  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
static void print_mainerr(const char *msg1, const char *msg2, const char *msg3)  //  комментарии на русском
{  //  комментарии на русском
  char *prgname = path_tail(argv0);  //  комментарии на русском
  //  комментарии на русском
  signal_stop();              // kill us with CTRL-C here, if you like  //  комментарии на русском
  //  комментарии на русском
  fprintf(stderr, "%s: %s", prgname, _(msg1));  //  комментарии на русском
  if (msg2 != NULL) {  //  комментарии на русском
    fprintf(stderr, ": \"%s\"", msg2);  //  комментарии на русском
  }  //  комментарии на русском
  if (msg3 != NULL) {  //  комментарии на русском
    fprintf(stderr, ": \"%s\"", msg3);  //  комментарии на русском
  }  //  комментарии на русском
  fprintf(stderr, _("\nMore info with \""));  //  комментарии на русском
  fprintf(stderr, "%s -h\"\n", prgname);  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Prints version information for "nvim -v" or "nvim --version".  //  комментарии на русском
static void version(void)  //  комментарии на русском
{  //  комментарии на русском
  // TODO(bfred): not like this?  //  комментарии на русском
  nlua_init(NULL, 0, -1);  //  комментарии на русском
  info_message = true;  // use stdout, not stderr  //  комментарии на русском
  list_version();  //  комментарии на русском
  msg_putchar('\n');  //  комментарии на русском
  msg_didout = false;  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
/// Prints help message for "nvim -h" or "nvim --help".  //  комментарии на русском
static void usage(void)  //  комментарии на русском
{  //  комментарии на русском
  signal_stop();              // kill us with CTRL-C here, if you like  //  комментарии на русском
  //  комментарии на русском
  printf(_("Usage:\n"));  //  комментарии на русском
  printf(_("  nvim [options] [file ...]\n"));  //  комментарии на русском
  printf(_("\nOptions:\n"));  //  комментарии на русском
  printf(_("  --cmd <cmd>           Execute <cmd> before any config\n"));  //  комментарии на русском
  printf(_("  +<cmd>, -c <cmd>      Execute <cmd> after config and first file\n"));  //  комментарии на русском
  printf(_("  -l <script> [args...] Execute Lua <script> (with optional args)\n"));  //  комментарии на русском
  printf(_("  -S <session>          Source <session> after loading the first file\n"));  //  комментарии на русском
  printf(_("  -s <scriptin>         Read Normal mode commands from <scriptin>\n"));  //  комментарии на русском
  printf(_("  -u <config>           Use this config file\n"));  //  комментарии на русском
  printf("\n");  //  комментарии на русском
  printf(_("  -d                    Diff mode\n"));  //  комментарии на русском
  printf(_("  -es, -Es              Silent (batch) mode\n"));  //  комментарии на русском
  printf(_("  -h, --help            Print this help message\n"));  //  комментарии на русском
  printf(_("  -i <shada>            Use this shada file\n"));  //  комментарии на русском
  printf(_("  -n                    No swap file, use memory only\n"));  //  комментарии на русском
  printf(_("  -o[N]                 Open N windows (default: one per file)\n"));  //  комментарии на русском
  printf(_("  -O[N]                 Open N vertical windows (default: one per file)\n"));  //  комментарии на русском
  printf(_("  -p[N]                 Open N tab pages (default: one per file)\n"));  //  комментарии на русском
  printf(_("  -R                    Read-only (view) mode\n"));  //  комментарии на русском
  printf(_("  -v, --version         Print version information\n"));  //  комментарии на русском
  printf(_("  -V[N][file]           Verbose [level][file]\n"));  //  комментарии на русском
  printf("\n");  //  комментарии на русском
  printf(_("  --                    Only file names after this\n"));  //  комментарии на русском
  printf(_("  --api-info            Write msgpack-encoded API metadata to stdout\n"));  //  комментарии на русском
  printf(_("  --clean               \"Factory defaults\" (skip user config and plugins, shada)\n"));  //  комментарии на русском
  printf(_("  --embed               Use stdin/stdout as a msgpack-rpc channel\n"));  //  комментарии на русском
  printf(_("  --headless            Don't start a user interface\n"));  //  комментарии на русском
  printf(_("  --listen <address>    Serve RPC API from this address\n"));  //  комментарии на русском
  printf(_("  --remote[-subcommand] Execute commands remotely on a server\n"));  //  комментарии на русском
  printf(_("  --server <address>    Connect to this Nvim server\n"));  //  комментарии на русском
  printf(_("  --startuptime <file>  Write startup timing messages to <file>\n"));  //  комментарии на русском
  printf(_("\nSee \":help startup-options\" for all options.\n"));  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
// Check the result of the ATTENTION dialog:  //  комментарии на русском
// When "Quit" selected, exit Vim.  //  комментарии на русском
// When "Recover" selected, recover the file.  //  комментарии на русском
static void check_swap_exists_action(void)  //  комментарии на русском
{  //  комментарии на русском
  if (swap_exists_action == SEA_QUIT) {  //  комментарии на русском
    ui_call_error_exit(1);  //  комментарии на русском
    getout(1);  //  комментарии на русском
  }  //  комментарии на русском
  handle_swap_exists(NULL);  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
#ifdef ENABLE_ASAN_UBSAN  //  комментарии на русском
const char *__ubsan_default_options(void)  //  комментарии на русском
{  //  комментарии на русском
  return "print_stacktrace=1";  //  комментарии на русском
}  //  комментарии на русском
  //  комментарии на русском
const char *__asan_default_options(void)  //  комментарии на русском
{  //  комментарии на русском
  return "handle_abort=1,handle_sigill=1";  //  комментарии на русском
}  //  комментарии на русском
#endif  //  комментарии на русском
