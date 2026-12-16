// 功能：判断当前内核线程是否被请求暂停：读取 kthread 数据的 KTHREAD_SHOULD_PARK 标志并返回。
// 名称：kthread_should_park
// 地址：0xc042f68c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kthread_should_park(void)

{
  undefined1 uStack00000000;

  return (*(uint *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x250) + -0x18)
         & 7) >> 2;
}
