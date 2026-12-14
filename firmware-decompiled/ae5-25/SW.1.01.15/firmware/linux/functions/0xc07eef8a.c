// 功能：在网络命名空间的 /proc/net 下创建 rt_cache 路由缓存文件，失败时删除已注册 proc 项并返回 -ENOMEM。
// 名称：ip_rt_do_proc_init
// 地址：0xc07eef8a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_rt_do_proc_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = proc_create_data("rt_cache",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06f96f4,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar1 = proc_create_data("rt_cache",0x124,*(undefined4 *)(param_1 + 0x60),&DAT_c06f976c,0);
    if (iVar1 == 0) {
      remove_proc_entry("rt_cache",*(undefined4 *)(param_1 + 0x5c));
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
