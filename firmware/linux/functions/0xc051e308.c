// 功能：创建 task_io_context。
// 名称：create_task_io_context
// 地址：0xc051e308
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 create_task_io_context(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c0847b28,param_2 | 0x8000);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *puVar1 = 1;
  puVar1[2] = 1;
  puVar1[6] = 0x2080020;
  puVar1[1] = 1;
  puVar1[0xd] = 0xc051e165;
  puVar1[7] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0xffffffe0;
  puVar1[0xb] = puVar1 + 0xb;
  puVar1[0xc] = puVar1 + 0xb;
  if ((*(int *)(param_1 + 0x3a8) == 0) &&
     ((*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) == param_1 ||
      (-1 < *(int *)(param_1 + 0xc) << 0x1d)))) {
    uVar2 = 0;
    *(undefined4 **)(param_1 + 0x3a8) = puVar1;
  }
  else {
    kmem_cache_free(_DAT_c0847b28);
    if (*(int *)(param_1 + 0x3a8) == 0) {
      uVar2 = 0xfffffff0;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
