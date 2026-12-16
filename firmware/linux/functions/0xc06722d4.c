// 功能：初始化 UDP 流哈希随机数：用 do_once 保护，仅执行一次 get_random_bytes 填充全局种子，函数本身固定返回 0。
// 名称：udp_flow_hashrnd
// 地址：0xc06722d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udp_flow_hashrnd(void)

{
  int iVar1;
  undefined1 auStack_c [8];

  iVar1 = __do_once_start(0xc084d641,auStack_c);
  if (iVar1 != 0) {
    get_random_bytes(&DAT_c0802d58,4);
    __do_once_done(0xc084d641,&DAT_c0830320,auStack_c);
  }
  return 0;
}
