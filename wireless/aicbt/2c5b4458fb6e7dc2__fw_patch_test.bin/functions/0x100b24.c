// 功能：完成一次基带调度并递减 +0xa9 计数。待结束且计数归零时检查四个环形描述符，否则更新时间并重新提交测试任务。
// 名称：FUN_00100b24
// 地址：0x100b24
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100b24(uint param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  ushort *puVar4;
  int iVar5;
  short *psVar6;

  iVar5 = *(int *)(&DAT_00102754 + param_1 * 4);
  if (iVar5 == 0) {
    (*_DAT_00161994)(param_1,0,0,0);
  }
  else {
    if (*(char *)(iVar5 + 0xa9) == '\0') {
      (*_DAT_00161990)(0,0,0);
    }
    cVar3 = *(char *)(iVar5 + 0xa9) + -1;
    *(char *)(iVar5 + 0xa9) = cVar3;
    if ((*(byte *)(iVar5 + 0xa0) - 2 < 2) && (cVar3 == '\0')) {
      func_0x000d65c8(iVar5,1);
      *(undefined1 *)(iVar5 + 0xa0) = 2;
      FUN_00100390();
      if (*(short *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) < 0) {
        puVar4 = (ushort *)((uint)DAT_0016a4be * 0xe + 0x40616992);
        if (*puVar4 >> 0xb != param_1) {
          (*_DAT_00161994)(param_1,*puVar4 >> 0xb,0,0);
        }
        *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) =
             *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) & 0x7fff;
        uVar2 = DAT_0016a4be + 1 & 3;
        DAT_0016a4be = (byte)uVar2;
        if (uVar2 * 0xe + 0x6990 != (_DAT_4060042c & 0x7fff)) {
          (*_DAT_00161990)(0,0,0);
        }
        psVar6 = (short *)&DAT_40616990;
        iVar5 = 0;
        do {
          if (*psVar6 < 0) {
            (*_DAT_00161994)(DAT_0016a4be,iVar5,0,0);
          }
          iVar5 = iVar5 + 1;
          psVar6 = psVar6 + 7;
        } while (iVar5 != 4);
      }
    }
    else {
      iVar1 = func_0x000ab570();
      FUN_001002cc(param_1,iVar1);
      if (*(char *)(iVar5 + 0xa9) == '\0') {
        func_0x000d65c8(iVar5,1);
        *(int *)(iVar5 + 4) = iVar1 + 2;
        FUN_00100b00(param_1,0);
        entry_00100004(iVar5);
      }
      else {
        (*_DAT_00161990)(0,0,0);
      }
    }
  }
  return;
}
