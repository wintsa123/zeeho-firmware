// 功能：重启系统调用时恢复 poll：重新读取剩余 pollfd 数量与超时，调用 do_sys_poll 完成未结束的 poll 等待（ERESTART_RESTARTBLOCK 处理）。
// 名称：do_restart_poll
// 地址：0xc049f7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_restart_poll(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  puVar2 = (undefined4 *)(undefined1 *)0x0;
  if (param_1[4] != 0) {
    uStack_20 = param_1[5];
    uStack_18 = param_1[6];
    uStack_1c = 0;
    puVar2 = &uStack_20;
  }
  iVar1 = do_sys_poll(param_1[2],param_1[3],puVar2);
  if (iVar1 == -4) {
    iVar1 = -0x204;
    *param_1 = 0xc049f7b1;
  }
  return iVar1;
}
