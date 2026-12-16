// 功能：为指定 IPC 类型创建 /proc 下的展示目录：分配 proc_dir_entry，设置名称与读操作，并调用 proc_create_data 创建条目，失败时释放内存。
// 名称：ipc_init_proc_interface
// 地址：0xc07e8c4a
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ipc_init_proc_interface
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    iVar2 = proc_create_data(param_1,0x124,0,&DAT_c06dd314,puVar1);
    if (iVar2 == 0) {
      kfree(puVar1);
      return;
    }
  }
  return;
}
