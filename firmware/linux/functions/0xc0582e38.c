// 功能：设备引用计数归零后的释放回调：释放 devres 资源并调用设备提供的 release 回调，最后释放设备容器。
// 名称：device_release
// 地址：0xc0582e38
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_release(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1[-1];
  devres_release_all(param_1 + -2);
  pcVar1 = (code *)param_1[0x48];
  if (((pcVar1 == (code *)0x0) &&
      ((param_1[10] == 0 || (pcVar1 = *(code **)(param_1[10] + 0x10), pcVar1 == (code *)0x0)))) &&
     ((param_1[0x46] == 0 || (pcVar1 = *(code **)(param_1[0x46] + 0x20), pcVar1 == (code *)0x0)))) {
    iVar2 = param_1[9];
    if (iVar2 == 0) {
      iVar2 = *param_1;
    }
    warn_slowpath_fmt("drivers/base/core.c",0xfa,&DAT_c0768de8,iVar2);
  }
  else {
    (*pcVar1)(param_1 + -2);
  }
  kfree(iVar3);
  return;
}
