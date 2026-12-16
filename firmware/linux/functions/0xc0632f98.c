// 功能：解析 FDB 条目的 NDA_VLAN 属性：要求属性类型为 NDA_VLAN，VID 取值 1..4094，输出解析后的 VLAN ID，非法时打印错误并返回 -EINVAL。
// 名称：fdb_vid_parse
// 地址：0xc0632f98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fdb_vid_parse(short *param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;

  if (param_1 == (short *)0x0) {
    sVar1 = 0;
  }
  else {
    if (*param_1 != 6) {
      printk(&DAT_c0784bf4);
      return 0xffffffea;
    }
    sVar1 = param_1[2];
    if (0xffd < (ushort)(sVar1 - 1U)) {
      printk(&DAT_c0784c24,sVar1,sVar1 - 1U,sVar1,param_4);
      return 0xffffffea;
    }
  }
  *param_2 = sVar1;
  return 0;
}
