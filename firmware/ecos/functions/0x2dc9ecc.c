// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e26252、FUN_ram_02e6869e、FUN_ram_02dcc4f6，使用字符串 "[ES][%s:%d:%4d]in: tack=%p, err=%d "，并访问全局量 LAB_ram_02dc9efe，根据条件分支处理。
// 名称：FUN_ram_02dc9ecc
// 地址：0x2dc9ecc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02dc9ecc(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_gp;

  if (param_2 == 0) {
    if (param_1 == 0) goto LAB_ram_02dc9efe;
    uVar2 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + -0x220) + 0x1d4) + 0x2d2cf);
LAB_ram_02dc9f4c:
    *(int *)(param_1 + -0x100) = param_2;
  }
  else {
    uVar2 = FUN_ram_02e26252();
    FUN_ram_02e6869e("[ES][%s:%d:%4d]in: tack=%p, err=%d\n","LocalDEC_DecodingDone",0x844,
                     uVar2 / 0x5a,param_1,param_2);
    if (param_1 == 0) {
LAB_ram_02dc9efe:
      FUN_ram_02e6869e("[ES][Err][%s:%d]%s","LocalDEC_DecodingDone",0x849,
                       "track is null, plz check!!!\n");
      return;
    }
    bVar1 = *(byte *)(*(int *)(*(int *)(param_1 + -0x220) + 0x1d4) + 0x2d2cf);
    *(undefined4 *)(param_1 + -0xec) = 0xff;
    uVar2 = (uint)bVar1;
    if (((param_2 - 3U < 2) || (param_2 == 6)) || (param_2 == 8)) {
      uVar3 = 0;
    }
    else if (param_2 == 9) {
      uVar3 = 0xe;
    }
    else {
      uVar3 = 0xb;
      if (((param_2 != 2) && (uVar3 = 0xc, param_2 != 1)) && (uVar3 = 0xd, param_2 != 5))
      goto LAB_ram_02dc9f4c;
    }
    *(undefined4 *)(param_1 + -0x100) = uVar3;
  }
  *(int *)(param_1 + -0xe4) = *(int *)(param_1 + -0xe4) + 1;
  if ((*(int *)(param_1 + 0x484) != 0) && (iVar4 = *(int *)(param_1 + -0xec), iVar4 != 0xff)) {
    FUN_ram_02dcc4f6(*(int *)(param_1 + 0x484),iVar4,
                     *(undefined1 *)(unaff_gp + 0x1c970 + iVar4 + uVar2 * 0x14));
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + -0xf4) = _DAT_ram_9c00ec28;
    *(undefined4 *)(param_1 + -0xf0) = _DAT_ram_9c00ec24;
  }
  *(undefined1 *)(param_1 + 0x48e) = 1;
  return;
}
