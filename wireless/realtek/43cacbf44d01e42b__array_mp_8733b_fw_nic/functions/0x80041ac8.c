// 功能：设置起始阈值 20000，按状态值加 5 后乘 8 计算间隔，初始化活动标记并清空计数与快照。
// 名称：FUN_80041ac8
// 地址：0x80041ac8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041ac8(void)

{
  uRam80206e74 = 20000;
  cRam80206e80 = (cRam80206de5 + '\x05') * '\b';
  uRam80206e79 = 1;
  uRam80206e5c = 0;
  uRam80206e60 = 0;
  uRam80206e64 = 0;
  uRam80206e68 = 0;
  uRam80206e6c = 0;
  uRam80206e70 = 0;
  uRam80206e78 = 0;
  uRam80206e7a = 0;
  uRam80206e7d = 0;
  uRam80206e83 = 0;
  uRam80206e7f = 0;
  cRam80206e7c = cRam80206e80;
  uRam80206e81 = 0;
  uRam80206e82 = 0;
  uRam80206e84 = 0;
  uRam80206e85 = 0;
  uRam80206e86 = 0;
  uRam80206e88 = 0;
  return;
}
