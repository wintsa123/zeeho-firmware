// 功能：按首参数选择五组寄存器，以第二参数控制清位或置位，最后写回选中的字节。
// 名称：FUN_801021e8
// 地址：0x801021e8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800321e8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801021e8(undefined1 param_1,char param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;

  switch(param_1) {
  case 0:
    pbVar2 = pbRam8003e2ec;
    if (param_2 == '\0') {
LAB_80032258:
      bVar3 = *pbVar2;
      bVar1 = 0xf7;
      goto LAB_80032272;
    }
    break;
  case 1:
    pbVar2 = pbRam8003e2f0;
    if (param_2 == '\0') goto LAB_80032258;
    break;
  case 2:
    pbVar2 = pbRam8003e2f4;
    if (param_2 == '\0') goto LAB_80032258;
    break;
  case 3:
    pbVar2 = pbRam8003e2f8;
    if (param_2 == '\0') goto LAB_80032258;
    break;
  case 4:
    if (param_2 == '\0') {
      *pbRam8003e2fc = *pbRam8003e2fc & 0xf7;
      return;
    }
    pbVar2 = pbRam8003e2fc;
    break;
  default:
    return;
  }
  bVar3 = 0xff;
  bVar1 = *pbVar2 | 8;
LAB_80032272:
  *pbVar2 = bVar1 & bVar3;
  return;
}
