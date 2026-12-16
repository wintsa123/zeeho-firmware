// 功能：跳过监控命令字符串中的空格与制表符，返回后续字符指针。
// 名称：_mon_skipspace.part.0
// 地址：0xc0580f68
// 组件：Linux
// 反编译器：Ghidra 12.2

void _mon_skipspace_part_0(byte *param_1)

{
  if (*param_1 == 0x20 || (*param_1 & 0xfd) == 9) {
    do {
      param_1 = param_1 + 1;
    } while (*param_1 == 0x20 || (*param_1 & 0xfd) == 9);
  }
  return;
}
