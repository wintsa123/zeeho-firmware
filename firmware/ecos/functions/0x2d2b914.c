// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e85098、DAT_ram_9c010f6c，按多分支选择处理路径，包含循环遍历，使用常量 0x810。
// 名称：FUN_ram_02d2b914
// 地址：0x2d2b914
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2b914(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;

  pbVar2 = &DAT_ram_02e85098;
  iVar3 = 0;
  do {
    if (*pbVar2 - 0xd0 < 7) {
      bVar1 = pbVar2[1];
      switch(*pbVar2) {
      case 0xd0:
        _DAT_ram_9c010f68 = (uint)bVar1;
        break;
      case 0xd1:
        DAT_ram_9c010f6c = bVar1;
        break;
      case 0xd2:
        DAT_ram_9c010f70 = bVar1;
        break;
      case 0xd3:
        DAT_ram_9c010f74 = bVar1;
        break;
      case 0xd4:
        DAT_ram_9c010f78 = bVar1;
        break;
      case 0xd5:
        DAT_ram_9c010f7c = bVar1;
        break;
      case 0xd6:
        DAT_ram_9c010f80 = bVar1;
      }
    }
    iVar3 = iVar3 + 2;
    pbVar2 = pbVar2 + 2;
  } while (iVar3 != 0x810);
  return;
}
