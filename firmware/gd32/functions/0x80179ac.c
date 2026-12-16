// 功能：提取传输长度，按寻址方式跳过可选地址字节。单帧取低三位，首帧由低四位及下一字节合成十二位长度。
// 名称：FUN_080179ac
// 地址：0x80179ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080179ac(char *param_1,int param_2,int *param_3)

{
  int iVar1;

  if (*param_1 == '\0') {
    iVar1 = 1;
  }
  else {
    if (*param_1 != '\x01') {
      return 0;
    }
    iVar1 = 0;
  }
  if (param_2 == 1) {
    return *(byte *)(*param_3 + iVar1) & 7;
  }
  // 首帧的总长度跨两个字节，首字节低四位作为长度高位。
  if (param_2 == 2) {
    return (uint)*(byte *)(*param_3 + iVar1 + 1) + (*(byte *)(*param_3 + iVar1) & 0xf) * 0x100;
  }
  return 0;
}
