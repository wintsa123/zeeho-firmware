// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_80051bd8
// 地址：0x80051bd8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

char FUN_80051bd8(byte param_1)

{
  byte *pbVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8;
  byte abStack_6 [6];

  pbVar1 = (byte *)&local_10;
  local_10 = DAT_80201014;
  local_c = DAT_80201018;
  local_8 = DAT_8020101c;
  do {
    if (*pbVar1 <= param_1) {
      return (param_1 + 1) - *pbVar1;
    }
    pbVar1 = pbVar1 + 1;
  } while (pbVar1 != abStack_6);
  return '\0';
}
