// 功能：功能未能确认；可见对 func_0x000d65c8、func_0x000d7554 的调用。
// 名称：FUN_00101704
// 地址：0x101704
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101704(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  ushort *puVar5;
  int iVar6;
  short *psVar7;
  int iVar8;

  iVar6 = *(int *)(&DAT_00102754 + param_1 * 4);
  if (iVar6 == 0) {
    (*_DAT_00161994)(param_1,0,0,0);
    return;
  }
  iVar8 = *(int *)(DAT_0010274c + 0xc);
  if (*(char *)(iVar6 + 0xa9) == '\0') {
    (*_DAT_00161990)(0,0,0);
  }
  cVar4 = *(char *)(iVar6 + 0xa9) + -1;
  *(char *)(iVar6 + 0xa9) = cVar4;
  if ((*(char *)(iVar6 + 0xa0) == '\x02') && (cVar4 == '\0')) {
    func_0x000d65c8(iVar6,1);
    *(undefined1 *)(iVar6 + 0xa0) = 2;
    if (*(char *)(iVar6 + 0xaa) != '\0') {
      func_0x000d7554(param_1);
      *(undefined1 *)(iVar6 + 0xaa) = 0;
    }
    FUN_00100390();
    if (-1 < *(short *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe)) {
      return;
    }
    puVar5 = (ushort *)((uint)DAT_0016a4be * 0xe + 0x40616992);
    if (*puVar5 >> 0xb != param_1) {
      (*_DAT_00161994)(param_1,*puVar5 >> 0xb,0,0);
    }
    *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) =
         *(ushort *)(&DAT_40616990 + (uint)DAT_0016a4be * 0xe) & 0x7fff;
    uVar3 = DAT_0016a4be + 1 & 3;
    DAT_0016a4be = (byte)uVar3;
    if (uVar3 * 0xe + 0x6990 != (_DAT_4060042c & 0x7fff)) {
      (*_DAT_00161990)(0,0,0);
    }
    psVar7 = (short *)&DAT_40616990;
    iVar6 = 0;
    do {
      if (*psVar7 < 0) {
        (*_DAT_00161994)(DAT_0016a4be,iVar6,0,0);
      }
      iVar6 = iVar6 + 1;
      psVar7 = psVar7 + 7;
    } while (iVar6 != 4);
    return;
  }
  iVar2 = func_0x000ab570();
  FUN_0010119c(param_1,param_2,1);
  if (*(short *)(param_1 * 0x62 + 0x4061654e) < 0) {
    uVar1 = FUN_001013a0(param_1,param_2);
    *(undefined1 *)(iVar6 + 0xb4) = uVar1;
  }
  else {
    uVar1 = FUN_001014d8(param_1,param_2);
    *(undefined1 *)(iVar6 + 0xb4) = uVar1;
  }
  if (*(char *)(iVar6 + 0xa0) == '\x02') {
    func_0x000d7554(*(undefined1 *)(iVar6 + 0x9e));
    *(undefined1 *)(iVar6 + 0xaa) = 0;
    func_0x000841b0("sch_prog_disable:%x\n",*(undefined1 *)(iVar6 + 0xa9));
    return;
  }
  FUN_00100b00(param_1,1);
  *(int *)(iVar6 + 8) = (int)*(short *)(iVar6 + 0x82);
  if (DAT_00102770 == 0) {
LAB_001017b4:
    if (*(char *)(iVar8 + 0x34) == '\0') goto LAB_001018e0;
    if (*(char *)(iVar6 + 0xb4) == '\0') {
      if (*(char *)(iVar6 + 0xaa) == '\0') {
        func_0x000d74e8(0x100091,*(undefined1 *)(iVar6 + 0x9e),2,*(char *)(iVar6 + 0xa6) + 1U & 3);
        *(undefined1 *)(iVar6 + 0xaa) = 1;
        return;
      }
      return;
    }
  }
  else {
    if (*(char *)(iVar8 + 0x34) != '\0') {
      if (*(char *)(iVar6 + 0xa9) == '\0') {
        FUN_00101584(iVar2,param_1);
      }
      DAT_00102770 = 0;
      goto LAB_001017b4;
    }
LAB_001018e0:
    if (*(char *)(iVar6 + 0xb4) == '\0') goto LAB_001018e8;
  }
  func_0x000d7554(*(undefined1 *)(iVar6 + 0x9e));
  *(undefined1 *)(iVar6 + 0xaa) = 0;
  *(undefined1 *)(iVar8 + 0x35) = 0;
LAB_001018e8:
  if ((*(char *)(iVar6 + 0xaa) == '\0') && (*(char *)(iVar6 + 0xa9) == '\0')) {
    func_0x000d65c8(iVar6,1);
    *(int *)(iVar6 + 4) = iVar2;
    *(undefined2 *)(iVar6 + 0x86) = 32000;
    *(int *)(iVar6 + 0x70) = iVar2;
    *(ushort *)(iVar6 + 0x14) = (*(byte *)(iVar6 + 0xa6) & 7) << 0xb | 0x8000;
    *(uint *)(iVar6 + 0xc) = iVar2 + 64000U & 0xfffffff;
    iVar6 = func_0x000d6280(iVar6);
    if (iVar6 != 0) {
      (*_DAT_00161990)(0,0,0);
    }
  }
  return;
}
