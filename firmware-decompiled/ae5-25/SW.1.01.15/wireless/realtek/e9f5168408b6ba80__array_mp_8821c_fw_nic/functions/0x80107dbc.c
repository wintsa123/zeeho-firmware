// 功能：功能未能确认。读取 0x8003e764 的字，比较 a0 与 8。
// 名称：FUN_80107dbc
// 地址：0x80107dbc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037dbc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_80107dbc(uint param_1)

{
  byte *pbVar1;
  uint uVar2;

  if ((param_1 & 0xff) < 8) {
    if ((((int)(uint)*pbRam8003e764 >> (param_1 & 0x1f) & 1U) == 0) &&
       (uVar2 = 1 << (param_1 & 0x1f), (*pbRam8003e768 & uVar2) == uVar2)) {
      pbVar1 = pbRam8003e76c;
LAB_80037e34:
      return uVar2 == (*pbVar1 & uVar2);
    }
  }
  else {
    uVar2 = (param_1 & 0xff) - 8;
    if (7 < (uVar2 & 0xff)) {
      return (bool)0xe0;
    }
    if ((((int)(uint)*pbRam8003e770 >> (uVar2 & 0x1f) & 1U) == 0) &&
       (uVar2 = 1 << (uVar2 & 0x1f), (*pbRam8003e774 & uVar2) == uVar2)) {
      pbVar1 = pbRam8003e778;
      goto LAB_80037e34;
    }
  }
  return false;
}
