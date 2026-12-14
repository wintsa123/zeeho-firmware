// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f352a0、FUN_00f5822c、FUN_00f3523c、FUN_00f2ab0c、FUN_00f19ce4，使用字符串 "[TCON]error unknown header "，并访问全局量 LAB_00f2addc，按多分支选择处理路径。
// 名称：FUN_00f2abe4
// 地址：0xf2abe4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2abe4(uint param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  bool bVar8;

  uVar7 = 0;
  iVar2 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 8);
  if (1 < *(byte *)(_DAT_00f97a90 + 8)) {
    iVar2 = 0;
  }
  FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 2),iVar2);
  iVar2 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 10);
  if (1 < *(byte *)(_DAT_00f97a90 + 10)) {
    iVar2 = 0;
  }
  FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),iVar2);
  iVar2 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 0xb);
  if (1 < *(byte *)(_DAT_00f97a90 + 0xb)) {
    iVar2 = 0;
  }
  FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 5),iVar2);
  FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
  FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 5),*(undefined1 *)(_DAT_00f97a90 + 0xb));
  FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
  do {
    if (_DAT_00f97a94 <= uVar7) {
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
      iVar2 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 10);
      if (1 < *(byte *)(_DAT_00f97a90 + 10)) {
        iVar2 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),iVar2);
      iVar2 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 8);
      if (1 < *(byte *)(_DAT_00f97a90 + 8)) {
        iVar2 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 2),iVar2);
      iVar2 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 0xb);
      if (1 < *(byte *)(_DAT_00f97a90 + 0xb)) {
        iVar2 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 5),iVar2);
      return;
    }
    iVar2 = _DAT_00f97a90 + uVar7 * 4;
    switch(*(undefined1 *)(iVar2 + 0x12)) {
    case 1:
      bVar6 = *(byte *)(_DAT_00f97a90 + uVar7 * 4 + 0x15);
      uVar3 = (uint)(bVar6 >> 4);
      goto LAB_00f2addc;
    case 2:
      bVar6 = *(byte *)(_DAT_00f97a90 + uVar7 * 4 + 0x15) >> 4;
      if (bVar6 != 2) {
        bVar8 = bVar6 == *(byte *)(_DAT_00f97a90 + 8);
        goto LAB_00f2ad90;
      }
      iVar2 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 10);
      if (1 < *(byte *)(_DAT_00f97a90 + 10)) {
        iVar2 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),iVar2);
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0x10));
      FUN_00f3523c(*(undefined1 *)(_DAT_00f97a90 + 2),0);
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),*(undefined1 *)(_DAT_00f97a90 + 10));
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xe));
      iVar2 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 10);
      if (1 < *(byte *)(_DAT_00f97a90 + 10)) {
        iVar2 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),iVar2);
      FUN_00f3523c(*(undefined1 *)(_DAT_00f97a90 + 2),1);
      break;
    case 3:
    case 4:
      bVar8 = *(byte *)(_DAT_00f97a90 + 8) == *(byte *)(_DAT_00f97a90 + uVar7 * 4 + 0x15) >> 4;
LAB_00f2ad90:
      uVar3 = (uint)bVar8;
      uVar1 = 0;
      uVar4 = 1;
      bVar6 = 0;
      goto LAB_00f2ad9c;
    case 5:
      bVar6 = *(byte *)(_DAT_00f97a90 + uVar7 * 4 + 0x15);
      uVar3 = param_1;
      goto LAB_00f2addc;
    case 6:
      bVar6 = *(byte *)(_DAT_00f97a90 + uVar7 * 4 + 0x15);
      uVar3 = param_2;
LAB_00f2addc:
      uVar1 = *(undefined1 *)(iVar2 + 0x13);
      bVar6 = bVar6 & 0xf;
      uVar4 = *(undefined1 *)(iVar2 + 0x14);
LAB_00f2ad9c:
      FUN_00f2ab0c(uVar3,uVar1,uVar4,bVar6);
      break;
    case 7:
      iVar2 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 8);
      if (1 < *(byte *)(_DAT_00f97a90 + 8)) {
        iVar2 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 2),iVar2);
      iVar2 = 1 - (uint)*(byte *)(_DAT_00f97a90 + 10);
      if (1 < *(byte *)(_DAT_00f97a90 + 10)) {
        iVar2 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 4),iVar2);
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
      uVar5 = (uint)*(byte *)(_DAT_00f97a90 + 0xb);
      uVar3 = (uint)(*(byte *)(_DAT_00f97a90 + uVar7 * 4 + 0x15) >> 4);
      if ((uVar3 != uVar5) && (uVar3 = 1 - uVar5, 1 < uVar5)) {
        uVar3 = 0;
      }
      FUN_00f352a0(*(undefined1 *)(_DAT_00f97a90 + 5),uVar3);
      FUN_00f5822c(*(undefined2 *)(_DAT_00f97a90 + 0xc));
      break;
    default:
      FUN_00f19ce4("[TCON]error unknown header\n");
    }
    uVar7 = uVar7 + 1;
  } while( true );
}
