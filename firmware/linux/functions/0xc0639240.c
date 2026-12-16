// 功能：注册指定协议的 sock_diag 处理器：协议号需小于 43，在互斥锁下检查槽位并登记 handler，槽位已被占用返回 -EBUSY。
// 名称：sock_diag_register
// 地址：0xc0639240
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_diag_register(byte *param_1)

{
  undefined4 uVar1;

  if (*param_1 < 0x2b) {
    mutex_lock(&DAT_c082f20c);
    if (*(int *)((uint)*param_1 * 4 + -0x3f7b3cf0) == 0) {
      *(byte **)((uint)*param_1 * 4 + -0x3f7b3cf0) = param_1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff0;
    }
    mutex_unlock(&DAT_c082f20c);
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
