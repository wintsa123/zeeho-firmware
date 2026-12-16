// 功能：块转换设备几何参数回调：取 blktrans_dev 引用，持锁调用驱动 getgeo 回调获取 CHS 几何参数。
// 名称：blktrans_getgeo
// 地址：0xc05ac6c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blktrans_getgeo(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)blktrans_dev_get(*(undefined4 *)(param_1 + 0x48));
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xfffffffa;
  }
  else {
    mutex_lock(piVar1 + 4);
    if (piVar1[3] == 0) {
      uVar2 = 0xfffffffa;
    }
    else if (*(code **)(*piVar1 + 0x24) == (code *)0x0) {
      uVar2 = 0xffffffe7;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
    }
    mutex_unlock(piVar1 + 4);
    blktrans_dev_put(piVar1);
  }
  return uVar2;
}
