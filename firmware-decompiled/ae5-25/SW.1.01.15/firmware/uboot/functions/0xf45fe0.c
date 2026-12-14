// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a278、FUN_00f19ce4、s、FUN_00f58db0，使用字符串 "yaffs_deinit_raw_tnodes_and_objs"，并访问全局量 LAB_00f46060，根据条件分支处理。
// 名称：FUN_00f45fe0
// 地址：0xf45fe0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f45fe0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar4 = *(undefined4 **)(param_1 + 0x138);
  if (puVar4 == (undefined4 *)0x0) {
    uVar1 = 0x14b;
    pcVar2 = "yaffs_deinit_raw_tnodes_and_objs";
    iVar5 = 0;
  }
  else {
    while (puVar3 = (undefined4 *)puVar4[3], puVar3 != (undefined4 *)0x0) {
      uVar1 = *puVar3;
      FUN_00f1a278(puVar3[1]);
      FUN_00f1a278(puVar4[3]);
      puVar4[3] = uVar1;
    }
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    iVar5 = *(int *)(param_1 + 0x138);
    if (iVar5 != 0) goto LAB_00f46060;
    uVar1 = 0xe2;
    pcVar2 = "yaffs_deinit_raw_objs";
  }
  FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_allocator.c",uVar1,pcVar2,param_4);
  FUN_00f58db0(&LAB_00f5e6e8_1);
LAB_00f46060:
  while (puVar4 = *(undefined4 **)(iVar5 + 0x20), puVar4 != (undefined4 *)0x0) {
    uVar1 = *puVar4;
    FUN_00f1a278(puVar4[1]);
    FUN_00f1a278(*(undefined4 *)(iVar5 + 0x20));
    *(undefined4 *)(iVar5 + 0x20) = uVar1;
  }
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  *(int *)(iVar5 + 0x14) = iVar5 + 0x14;
  *(int *)(iVar5 + 0x18) = iVar5 + 0x14;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  FUN_00f1a278(*(undefined4 *)(param_1 + 0x138));
  *(undefined4 *)(param_1 + 0x138) = 0;
  return;
}
