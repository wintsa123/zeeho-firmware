// 功能：把 16 种索引按四项一组选择目标地址，合并两张表的字节后写入，并缓存第四参数。
// 名称：FUN_80101e04
// 地址：0x80101e04
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80031e04。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80101e04(uint param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  int iVar1;

  param_1 = param_1 & 0xff;
  if (1 < (byte)(param_4 - 1U)) {
    FUN_8010a23c(param_1,param_2,param_3);
  }
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
    if ((param_1 + 0x4d4 & 0xff00) == 0) {
      iVar1 = iRam8003e6fc;
    }
    else {
      iVar1 = iRam8003e40c;
    }
    break;
  case 4:
  case 5:
  case 6:
  case 7:
    if ((param_1 + 0x484 & 0xff00) == 0) {
      iVar1 = iRam8003e700;
    }
    else {
      iVar1 = iRam8003e418;
    }
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
    if ((param_1 + 0x4c8 & 0xff00) == 0) {
      iVar1 = iRam8003e704;
    }
    else {
      iVar1 = iRam8003e708;
    }
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if ((param_1 + 0x478 & 0xff00) == 0) {
      iVar1 = iRam8003e70c;
    }
    else {
      iVar1 = iRam8003e710;
    }
    break;
  default:
    goto LAB_80031ed6;
  }
  *(byte *)(param_1 + iVar1) = *(byte *)(param_1 + 0x802068f6) | *(byte *)(param_1 + 0x802068e6);
LAB_80031ed6:
  cRam802042fb = param_4;
  return;
}
