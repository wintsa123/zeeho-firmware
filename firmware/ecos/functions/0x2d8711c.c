// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f44c、FUN_ram_02e6869e、FUN_ram_02e4818a、FUN_ram_02e484da、FUN_ram_02e482ac，使用字符串 "%d, d_anchor:%x,%x %x aPts:%llx vPts:%llx au…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8711c
// 地址：0x2d8711c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8711c(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_gp;

  iVar3 = 0;
  do {
    if (*(int *)(unaff_gp + -0x19e8 + iVar3 * 4) != 0) {
      iVar4 = *(int *)(unaff_gp + -0x19fc + iVar3 * 4);
      uVar6 = *(undefined4 *)(iVar4 + 0x124);
      uVar1 = *(undefined1 *)(iVar4 + 0x1b0);
      uVar8 = *(undefined4 *)(iVar4 + 0x11c);
      uVar5 = *(undefined4 *)(iVar4 + 0x120);
      FUN_ram_02d7f44c(*(undefined4 *)(unaff_gp + -0x1a38));
      FUN_ram_02e6869e("%d, d_anchor:%x,%x %x  aPts:%llx vPts:%llx audio_filled:%x\n",iVar3,uVar8,
                       uVar5,uVar6);
      uVar5 = FUN_ram_02e4818a(uVar1);
      iVar7 = *(int *)(*(int *)(iVar4 + 0x118) + *(int *)(iVar4 + 0x124) * 0x18);
      iVar4 = FUN_ram_02e484da(uVar1);
      uVar6 = FUN_ram_02e484da(uVar1);
      uVar8 = FUN_ram_02e4818a(uVar1);
      uVar2 = FUN_ram_02e482ac(uVar1);
      FUN_ram_02e6869e("%d, byte:%x de_a_pos:%x BS_s:%x dump:%x %x\n",iVar3,uVar5,iVar7 - iVar4,
                       uVar6,uVar8,uVar2);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 5);
  return;
}
