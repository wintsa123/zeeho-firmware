// 功能：释放 GPIO 芯片自带的描述符：desc 非空时调用 __gpiod_free 归还其占用，desc 为空直接返回。
// 名称：gpiochip_free_own_desc
// 地址：0xc0545d6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiochip_free_own_desc(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  __gpiod_free();
  return;
}
