// 功能：把 xfrm_address_t 按地址族填入 sockaddr：AF_INET 填 sa_family=2、端口与4字节地址并清零剩余部分，AF_INET6 填10、端口、flowinfo、16字节地址与scope_id；返回地址位数(32/128)供扩展长度计算。
// 名称：pfkey_sockaddr_fill
// 地址：0xc06c58a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
pfkey_sockaddr_fill(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_4 == 2) {
    param_3[1] = param_2;
    *param_3 = 2;
    uVar4 = *param_1;
    *(undefined4 *)(param_3 + 2) = uVar4;
    __memzero(param_3 + 4,8,param_3,uVar4,2);
    return 0x20;
  }
  if (param_4 == 10) {
    *param_3 = 10;
    param_3[1] = param_2;
    *(undefined4 *)(param_3 + 2) = 0;
    uVar4 = 0x80;
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *(undefined4 *)(param_3 + 4) = *param_1;
    *(undefined4 *)(param_3 + 6) = uVar1;
    *(undefined4 *)(param_3 + 8) = uVar2;
    *(undefined4 *)(param_3 + 10) = uVar3;
    *(undefined4 *)(param_3 + 0xc) = 0;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
