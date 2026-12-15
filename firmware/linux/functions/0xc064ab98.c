// 功能：nfnetlink 组播绑定的按需模块加载：把组号映射为子系统 id，若对应子系统未注册则 request_module('nfnetlink-subsys-%d') 触发加载，始终返回 0。
// 名称：nfnetlink_bind
// 地址：0xc064ab98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nfnetlink_bind(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  if (param_2 - 1U < 9) {
    uVar1 = *(uint *)(&DAT_c06f9154 + param_2 * 4);
    uVar2 = uVar1 & 0xff;
    if (uVar2 < 0xc) {
      if (*(int *)(uVar2 * 0x10 + -0x3f7b2fe8) == 0) {
        __request_module(0,"nfnetlink-subsys-%d",uVar1,0,param_4);
      }
    }
    else {
      __request_module(0,"nfnetlink-subsys-%d",uVar1,uVar2,param_4);
    }
  }
  return 0;
}
