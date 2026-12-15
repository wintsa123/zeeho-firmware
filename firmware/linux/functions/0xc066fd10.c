// 功能：一次性初始化 Fast Open 全局密钥：用 __do_once 保证仅执行一次，get_random_bytes 生成初始密钥并调用 tcp_fastopen_reset_cipher 安装。
// 名称：tcp_fastopen_init_key_once
// 地址：0xc066fd10
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_fastopen_init_key_once(int param_1)

{
  int iVar1;
  undefined1 auStack_c [4];

  iVar1 = __do_once_start(0xc084d22c,auStack_c);
  if (iVar1 != 0) {
    get_random_bytes(0xc084d230,0x10);
    __do_once_done(0xc084d22c,&DAT_c0830240,auStack_c);
    if (param_1 != 0) {
      tcp_fastopen_reset_cipher(0xc084d230,0x10);
      return;
    }
  }
  return;
}
