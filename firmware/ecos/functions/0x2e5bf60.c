// 功能：向 DSP 目标区复制或解压静态数据，再选择相应代码页。
// 名称：FUN_ram_02e5bf60
// 地址：0x2e5bf60
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5bf60(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;

  iVar1 = FUN_ram_02e618b2(param_1 & 0xff);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DownloadData");
    FUN_ram_02e6869e("CodecID:0x%02x codec is NULL\n",param_1);
    return 0x1b;
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    switch(param_2) {
    case 0:
      uVar2 = 0x1e;
      break;
    case 1:
      uVar2 = 0x1f;
      break;
    case 2:
      uVar2 = 0x20;
      break;
    case 3:
      uVar2 = 0x22;
      break;
    case 4:
      uVar2 = 0x23;
      break;
    case 5:
      uVar2 = 0x21;
      break;
    default:
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DownloadData");
      pcVar4 = "Unknown codebank\n";
      goto LAB_ram_02e5c040;
    }
    iVar3 = FUN_ram_02e5d838(uVar2);
    if (iVar3 == 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DownloadData");
      pcVar4 = "dramStaticDest == 0\n";
LAB_ram_02e5c040:
      FUN_ram_02e6869e(pcVar4);
      return 1;
    }
    if ((*(ushort *)(iVar1 + 2) >> 2 & 1) == 0) {
      FUN_ram_02d10ba6(iVar3,*(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0xc));
    }
    else {
      FUN_ram_02e60566(iVar3,*(undefined4 *)(iVar1 + 0x48));
    }
  }
  FUN_ram_02e5bd38(param_1,param_2);
  return 0;
}
