// 功能：POSIX 定时器 delete 辅助：解析 timer ID 对应时钟，调用 clock_timer_delete 回调删除定时器，并释放时钟文件引用。
// 名称：pc_timer_delete
// 地址：0xc044d530
// 组件：Linux
// 反编译器：Ghidra 12.2

int pc_timer_delete(int param_1)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;

  iVar1 = get_clock_desc(*(undefined4 *)(param_1 + 0x10),&uStack_18);
  if (iVar1 == 0) {
    iVar1 = -0x5f;
    if (*(code **)(iStack_14 + 0x18) != (code *)0x0) {
      iVar1 = (**(code **)(iStack_14 + 0x18))(iStack_14,param_1);
    }
    up_read(iStack_14 + 0x80);
    fput(uStack_18);
  }
  return iVar1;
}
