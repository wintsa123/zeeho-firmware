// 功能：激活 UDP 封装接收路径：读取 UDP_ENCAP 静态键计数，仅在计数小于 1 时调用 static_key_slow_inc 打开对应静态分支。
// 名称：udp_encap_enable
// 地址：0xc0672f38
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_encap_enable(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;

  uVar1 = static_key_count(&DAT_c0802d5c);
  if ((int)uVar1 < 1) {
    static_key_slow_inc(&DAT_c0802d5c,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3);
    return;
  }
  return;
}
