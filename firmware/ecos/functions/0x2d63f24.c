// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6c304、FUN_ram_02d63dca、FUN_ram_02d6c1bc、FUN_ram_02d6c35c、FUN_ram_02e6869e，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d63f96，根据条件分支处理。
// 名称：FUN_ram_02d63f24
// 地址：0x2d63f24
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d63f24(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;
  int local_20;
  int local_1c;

  uVar1 = FUN_ram_02d6c304();
  uVar2 = FUN_ram_02d6c304(param_2);
  iVar3 = FUN_ram_02d63dca();
  if (iVar3 != 0) {
    iVar3 = FUN_ram_02d6c1bc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xbc),uVar1,&local_20);
    iVar4 = FUN_ram_02d6c1bc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0xbc),uVar2,&local_1c);
    if ((-1 < iVar3) && (-1 < iVar4)) {
      uVar5 = local_1c - local_20;
      goto LAB_ram_02d63f96;
    }
  }
  iVar3 = FUN_ram_02d6c35c(uVar2);
  iVar4 = FUN_ram_02d6c35c(uVar1);
  uVar5 = iVar3 - iVar4;
LAB_ram_02d63f96:
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xe69,"_VCD_NAV_Set_CurTrkTotalTime");
    return;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x18),0xffffffff);
  iVar3 = *(int *)(unaff_gp + -0x2558);
  if ((*(char *)(iVar3 + 0xb4) == '\x03') && (iVar4 = FUN_ram_02d63dca(), iVar4 == 0)) {
    uVar5 = uVar5 >> 1;
  }
  *(uint *)(iVar3 + 0x78) = uVar5;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar3 + 0x18));
  return;
}
