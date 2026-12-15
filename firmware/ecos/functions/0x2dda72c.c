// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1c09a、FUN_ram_02d1c118、FUN_ram_02dc9ecc，使用字符串 "[dec]<!> DERR!(I:%d,V:%d,0x%x) "，并访问全局量 LAB_ram_02dda886，根据条件分支处理。
// 名称：FUN_ram_02dda72c
// 地址：0x2dda72c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02dda72c(void)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;

  uVar1 = _DAT_ram_9c00d04c;
  uVar4 = (uint)*(byte *)(unaff_gp + -0x1e32b);
  uVar5 = (uint)*(byte *)(unaff_gp + -0x1e04c + uVar4);
  if (uVar5 - 5 < 2) {
    if (_DAT_ram_9c00d0ac == 1) goto LAB_ram_02dda886;
    FUN_ram_02e6869e("[dec]<!> DERR!(I:%d,V:%d,0x%x)\n",uVar4,*(undefined1 *)(unaff_gp + -0x1e338),
                     _DAT_ram_9c00d0ac);
    if ((*(byte *)(unaff_gp + 0x2e0) >> 3 & 1) != 0) {
      if ((uVar1 & 0x20) == 0) {
        if ((uVar1 & 0x10) == 0) goto LAB_ram_02dda81a;
        pcVar2 = "[VC1]VC1 TimeOut!!\n";
      }
      else {
        pcVar2 = "[H264]H.264 TimeOut!!\n";
      }
LAB_ram_02dda816:
      FUN_ram_02e6869e(pcVar2);
    }
  }
  else if (uVar5 == 7) {
    if (_DAT_ram_9c00d0ac == 0) goto LAB_ram_02dda886;
    FUN_ram_02e6869e("[dec]<!> DERR! ERROR!![InstId:%d](0x%x)\n",uVar4,_DAT_ram_9c00d0ac);
    if (((*(byte *)(unaff_gp + 0x2e0) >> 3 & 1) != 0) && ((uVar1 & 8) != 0)) {
      pcVar2 = "[dec]RV TimeOut!!\n";
      goto LAB_ram_02dda816;
    }
  }
  else {
    if ((_DAT_ram_9c00dc84 & 1) != 0) {
      if ((_DAT_ram_9c00dc84 >> 0xf & 1) != 0) {
        FUN_ram_02e6869e("[dec]<!> DERR! ERROR!! out-of-range\n");
      }
      if ((_DAT_ram_9c00dc84 >> 1 & 1) != 0) {
        FUN_ram_02e6869e("[dec]<!> DERR! ERROR!! exceed emb limit\n");
      }
      if ((_DAT_ram_9c00dc84 & 0x1ff8) != 0) {
        FUN_ram_02e6869e("[dec]<!> DERR! ERROR!! mpeg2 error mb counts: %d\n",
                         _DAT_ram_9c00dc84 >> 3 & 0x3ff);
      }
      goto LAB_ram_02dda886;
    }
    FUN_ram_02d1c09a(3,0x1f,0x66,0x67);
    FUN_ram_02d1c118(3,0x1f,0x66,0x67);
    FUN_ram_02e6869e("[dec]<!> DERR! ERROR!![InstId:%d]\n",*(undefined1 *)(unaff_gp + -0x1e32b));
    if (((*(byte *)(unaff_gp + 0x2e0) >> 3 & 1) != 0) && ((uVar1 & 0x10) != 0)) {
      pcVar2 = "[dec]MPEG TimeOut!!\n";
      goto LAB_ram_02dda816;
    }
  }
LAB_ram_02dda81a:
  iVar3 = *(int *)(unaff_gp + -0x1a24 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 4);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == 0x20)) {
    FUN_ram_02dc9ecc(iVar3,1);
  }
LAB_ram_02dda886:
  *(undefined4 *)(unaff_gp + -0x1e134) = 0;
  if (((*(byte *)(unaff_gp + 0x2e0) >> 3 & 1) != 0) && ((uVar1 & 0x38) != 0)) {
    do {
    } while (_DAT_ram_9c00d05c != 0);
    _DAT_ram_9c00d048 = 1;
    _DAT_ram_9c00d000 = _DAT_ram_9c00d05c;
    _DAT_ram_9c00d050 = _DAT_ram_9c00d05c;
    _DAT_ram_9c00d058 = _DAT_ram_9c00d05c;
  }
  return;
}
