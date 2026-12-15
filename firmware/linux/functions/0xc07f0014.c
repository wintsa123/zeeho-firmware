// 功能：在网络命名空间的 /proc/net 下创建 fib_trie、fib_triestat 及 route/fib_triestat 路由表查看文件，失败时逐级删除。
// 名称：fib_proc_init
// 地址：0xc07f0014
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib_proc_init(int param_1)

{
  int iVar1;

  iVar1 = proc_create_data("fib_trie",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fa1e8,0);
  if (iVar1 != 0) {
    iVar1 = proc_create_data("fib_triestat",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fa260,0);
    if (iVar1 != 0) {
      iVar1 = proc_create_data("route",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fa2d8,0);
      if (iVar1 != 0) {
        return 0;
      }
      remove_proc_entry("fib_triestat",*(undefined4 *)(param_1 + 0x5c));
    }
    remove_proc_entry("fib_trie",*(undefined4 *)(param_1 + 0x5c));
  }
  return 0xfffffff4;
}
