// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f19ce4、s、FUN_00f58db0，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 LAB_00f5e6e8_1，根据条件分支处理。
// 名称：FUN_00f45f78
// 地址：0xf45f78
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f45f78(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  int iVar1;
  int iVar2;
  int extraout_r3;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x138);
  if (iVar2 == 0) {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_allocator.c",0x13e,
                 "yaffs_free_raw_obj",param_4);
    FUN_00f58db0(&LAB_00f5e6e8_1);
    param_2 = extraout_r1;
    iVar2 = extraout_r3;
  }
  iVar3 = *(int *)(iVar2 + 0x14);
  *(int *)(iVar3 + 4) = param_2 + 0x20;
  *(int **)(param_2 + 0x24) = (int *)(iVar2 + 0x14);
  iVar1 = *(int *)(iVar2 + 0x1c);
  *(int *)(param_2 + 0x20) = iVar3;
  *(int *)(iVar2 + 0x14) = param_2 + 0x20;
  *(int *)(iVar2 + 0x1c) = iVar1 + 1;
  return;
}
