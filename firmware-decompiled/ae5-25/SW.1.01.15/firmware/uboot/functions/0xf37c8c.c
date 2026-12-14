// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f592b4，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 LAB_00f37cec，根据条件分支处理。
// 名称：FUN_00f37c8c
// 地址：0xf37c8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f37c8c(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_r2;
  uint uVar5;
  uint extraout_r3;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;

  uVar9 = CONCAT44(param_2,param_1);
  iVar6 = *(int *)(param_1 + 0xa4);
  if (param_2 == (uint *)0x0) {
    return;
  }
  uVar4 = param_2[5];
  uVar5 = *param_2;
  uVar8 = uVar5 & 0xf;
  uVar7 = uVar4;
  if (((*(uint *)(iVar6 + 0x5c) & 0x60000) != 0x40000) && (uVar8 != 0)) goto LAB_00f37cec;
  do {
    do {
      FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","drivers/mtd/nand/nand_bbt.c");
      uVar9 = FUN_00f58db0(&LAB_00f5e6e8_1);
      uVar4 = extraout_r2;
      uVar5 = extraout_r3;
LAB_00f37cec:
      iVar2 = (int)((ulonglong)uVar9 >> 0x20);
      if ((uVar5 & 0x100) != 0) {
        uVar7 = uVar4 + 1;
      }
    } while (((uVar5 & 0x40000) != 0) &&
            (((((*(uint *)(iVar6 + 0x5c) & 0x20000) == 0 ||
               ((*(uint *)(iVar6 + 0x5c) & 0x40000) == 0)) || (*(int *)(iVar2 + 8) != 0)) ||
             ((((uVar5 & 0x100) != 0 && (*(uint *)(iVar2 + 0xc) != uVar4)) ||
              ((uVar5 & 0x4000) != 0))))));
    if ((uVar5 & 0x80) == 0) {
      uVar1 = *(undefined4 *)((int)uVar9 + 8);
      uVar3 = *(undefined4 *)((int)uVar9 + 0xc);
    }
    else {
      uVar1 = *(undefined4 *)(iVar6 + 0x78);
      uVar3 = *(undefined4 *)(iVar6 + 0x7c);
    }
    uVar4 = FUN_00f592b4(uVar1,uVar3,*(undefined4 *)(iVar6 + 0x68),uVar5,param_4);
    uVar4 = uVar8 * (uVar4 >> 3);
    if ((uVar5 & 0x40000) != 0) {
      uVar4 = uVar4 + uVar7;
    }
  } while ((uint)(1 << (*(uint *)(iVar6 + 0x68) & 0xff)) < uVar4);
  return;
}
