// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e324b8、FUN_ram_02e31022、FUN_ram_02e30f68、FUN_ram_02e3307c，操作全局量 LAB_ram_02e33240、LAB_ram_02e3319a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e33156
// 地址：0x2e33156
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02e33156(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_gp;

  iVar3 = unaff_gp + -0x1ee08;
  uVar4 = (uint)(*(int *)(unaff_gp + -0x1edfc) == 2);
  iVar1 = iVar3 + uVar4 * 0xc;
  if (*(char *)(iVar1 + 0x3c) == '\x01') {
    if (*(char *)(iVar1 + 0x3e) == '\0') {
      param_1 = *(int *)(iVar1 + 0x40);
      goto LAB_ram_02e33240;
    }
  }
  else if (*(char *)(iVar1 + 0x3c) != '\x02') {
LAB_ram_02e33240:
    iVar1 = 0;
    goto LAB_ram_02e3319a;
  }
  iVar1 = FUN_ram_02e324b8(*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44));
  param_1 = 0;
LAB_ram_02e3319a:
  if ((_DAT_ram_9c000208 >> 1 & 1) == 0) {
    uVar2 = param_1 + 1000000;
  }
  else {
    uVar2 = (uint)(param_1 * 6) / 5;
  }
  if (iVar1 == 0) {
    if ((1 < *(byte *)(iVar3 + uVar4 * 0xc + 0x3d)) ||
       (iVar1 = unaff_gp + -0x1ee08 + uVar4 * 0xc,
       iVar1 = FUN_ram_02e31022(param_1,uVar2,iVar1 + 0x40,iVar1 + 0x44), iVar1 == 0)) {
      if ((*(byte *)(iVar3 + uVar4 * 0xc + 0x3d) & 0xfd) != 0) {
        return 0;
      }
      iVar1 = unaff_gp + -0x1ee08 + uVar4 * 0xc;
      iVar1 = FUN_ram_02e30f68(param_1,uVar2,iVar1 + 0x40,iVar1 + 0x44);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  iVar3 = iVar3 + uVar4 * 0xc;
  FUN_ram_02e3307c(*(undefined4 *)(iVar3 + 0x40),*(undefined4 *)(iVar3 + 0x44));
  *(undefined1 *)(iVar3 + 0x3e) = 1;
  return iVar1;
}
