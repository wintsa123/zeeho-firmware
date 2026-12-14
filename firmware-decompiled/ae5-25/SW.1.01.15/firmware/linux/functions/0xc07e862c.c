// 功能：为网络命名空间创建 /proc/net 目录项：分配 proc_dir_entry，设置属主，初始化 stat 文件并挂载为目录，失败时释放所分配项。
// 名称：proc_net_ns_init
// 地址：0xc07e862c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 proc_net_ns_init(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    *(int *)(iVar1 + 0x3c) = param_1;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 0x55) = 0x74656e;
    *(undefined **)(iVar1 + 0x28) = &DAT_c0819d08;
    *(undefined4 *)(iVar1 + 8) = 2;
    *(undefined1 *)(iVar1 + 0x54) = 3;
    proc_set_user(iVar1,0,0);
    iVar2 = proc_mkdir_data("stat",0,iVar1,param_1);
    if (iVar2 == 0) {
      kfree(iVar1);
      uVar3 = 0xffffffef;
    }
    else {
      uVar3 = 0;
      *(int *)(param_1 + 0x5c) = iVar1;
      *(int *)(param_1 + 0x60) = iVar2;
    }
  }
  return uVar3;
}
