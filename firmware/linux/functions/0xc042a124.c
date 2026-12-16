// 功能：用户态辅助程序便捷封装：调用 call_usermodehelper_setup 构造请求，再以 UMH_WAIT_EXEC 模式调用 call_usermodehelper_exec 执行。
// 名称：call_usermodehelper
// 地址：0xc042a124
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 call_usermodehelper(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;

  iVar1 = call_usermodehelper_setup();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  uVar2 = call_usermodehelper_exec(iVar1,in_r3);
  return uVar2;
}
