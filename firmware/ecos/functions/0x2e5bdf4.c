// 功能：选择 DSP 代码页 0、1 或 5，按标志直接复制或解压程序，页 0 还记录 SVN 修订号。
// 名称：FUN_ram_02e5bdf4
// 地址：0x2e5bdf4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5bdf4(uint param_1,int param_2)

{
  int iVar1;
  undefined4 local_1c;

  iVar1 = FUN_ram_02e618b2(param_1 & 0xff);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_api.c","DownloadCode",0x8b);
    FUN_ram_02e6869e("CodecID:0x%02x codec is NULL\n",param_1);
    return 0x1b;
  }
  switch(param_2) {
  case 0:
    local_1c = FUN_ram_02e5d838(0);
    break;
  case 1:
    local_1c = FUN_ram_02e5d838(2);
    _DAT_ram_9c001748 = _DAT_ram_9c001748 & 0x60ffffff;
    break;
  case 2:
  case 3:
  case 4:
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DownloadCode");
    FUN_ram_02e6869e("e:disabled codebank\n");
    return 0;
  case 5:
    local_1c = FUN_ram_02e5d838(10);
    _DAT_ram_9c001758 = _DAT_ram_9c001758 & 0x60ffffff;
    break;
  default:
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DownloadCode");
    FUN_ram_02e6869e("e:Unknown codebank\n");
    return 1;
  }
  if ((*(ushort *)(iVar1 + 2) >> 2 & 1) == 0) {
    FUN_ram_02d10ba6(local_1c,*(undefined4 *)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 8));
  }
  else {
    FUN_ram_02e60566(local_1c,*(undefined4 *)(iVar1 + 0x44));
  }
  if (param_2 == 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DownloadCode");
    FUN_ram_02e6869e("dwSvnRevision          :%d\n",*(undefined4 *)(iVar1 + 0x28));
  }
  return 0;
}
