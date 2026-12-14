// 功能：设置起始阈值 20000，按状态值加 5 后乘 8 计算间隔，初始化活动标记并清空计数与快照。
// 名称：FUN_80041ac8
// 地址：0x80041ac8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041ac8(void)

{
  uRam80206e8c = 20000;
  cRam80206e98 = (cRam80206dfd + '\x05') * '\b';
  uRam80206e91 = 1;
  uRam80206e74 = 0;
  uRam80206e78 = 0;
  uRam80206e7c = 0;
  uRam80206e80 = 0;
  uRam80206e84 = 0;
  uRam80206e88 = 0;
  uRam80206e90 = 0;
  uRam80206e92 = 0;
  uRam80206e95 = 0;
  uRam80206e9b = 0;
  uRam80206e97 = 0;
  cRam80206e94 = cRam80206e98;
  uRam80206e99 = 0;
  uRam80206e9a = 0;
  uRam80206e9c = 0;
  uRam80206e9d = 0;
  uRam80206e9e = 0;
  uRam80206ea0 = 0;
  return;
}
