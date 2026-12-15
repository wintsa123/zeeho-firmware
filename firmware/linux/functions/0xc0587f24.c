// 功能：销毁 transport class device：调用 put_device 递减并释放设备对象引用。
// 名称：transport_destroy_classdev
// 地址：0xc0587f24
// 组件：Linux
// 反编译器：Ghidra 12.2

void transport_destroy_classdev(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(*(int *)(param_1 + 0x18) + 0x48) == -0x3fa781a3) {
    return;
  }
  put_device(param_3);
  return;
}
