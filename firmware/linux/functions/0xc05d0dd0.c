// 功能：configfs 写 MaxPower 属性：解析 u16，校验 MaxPower+7 小于 2048（不超过 USB 供电上限）后写入 gadget 配置描述符对应字段。
// 名称：gadget_config_desc_MaxPower_store
// 地址：0xc05d0dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d0dfa) */

int gadget_config_desc_MaxPower_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ushort auStack_12 [3];

  iVar1 = kstrtou16(param_2,0,auStack_12);
  if (iVar1 == 0) {
    if (auStack_12[0] + 7 < 0x800) {
      *(ushort *)(param_1 + 0xc0) = auStack_12[0];
      iVar1 = param_3;
    }
    else {
      iVar1 = -0x22;
    }
  }
  return iVar1;
}
