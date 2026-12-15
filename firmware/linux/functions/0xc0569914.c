// 功能：打开 misc 设备：按次设备号查表，必要时请求 char-major-10-N 模块自动加载，获得模块引用后调用驱动 open 回调。
// 名称：misc_open
// 地址：0xc0569914
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 misc_open(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;

  uVar5 = *(uint *)(param_1 + 0x2c);
  mutex_lock(&DAT_c0821154);
  uVar5 = uVar5 & 0xfffff;
  puVar2 = DAT_c0821160;
  if ((undefined4 **)DAT_c0821160 != &DAT_c0821160) {
    do {
      puVar3 = puVar2 + -3;
      if (*puVar3 == uVar5) {
        if ((((undefined4 *)puVar2[-1] != (undefined4 *)0x0) &&
            (iVar1 = try_module_get(*(undefined4 *)puVar2[-1]), iVar1 != 0)) &&
           (iVar1 = puVar2[-1], iVar1 != 0)) goto LAB_c05699bc;
        break;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0821160);
  }
  mutex_unlock(&DAT_c0821154);
  __request_module(1,"char-major-%d-%d",10,uVar5);
  mutex_lock(&DAT_c0821154);
  puVar2 = DAT_c0821160;
  if ((undefined4 **)DAT_c0821160 != &DAT_c0821160) {
    do {
      puVar3 = puVar2 + -3;
      if (*puVar3 == uVar5) {
        if ((((undefined4 *)puVar2[-1] != (undefined4 *)0x0) &&
            (iVar1 = try_module_get(*(undefined4 *)puVar2[-1]), iVar1 != 0)) &&
           (iVar1 = puVar2[-1], iVar1 != 0)) goto LAB_c05699bc;
        break;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0821160);
  }
  uVar4 = 0xffffffed;
LAB_c05699da:
  mutex_unlock(&DAT_c0821154);
  return uVar4;
LAB_c05699bc:
  *(uint **)(param_2 + 0x78) = puVar3;
  if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
    module_put(**(undefined4 **)(param_2 + 0x14));
  }
  *(int *)(param_2 + 0x14) = iVar1;
  uVar4 = 0;
  if (*(code **)(iVar1 + 0x30) != (code *)0x0) {
    uVar4 = (**(code **)(iVar1 + 0x30))(param_1,param_2);
  }
  goto LAB_c05699da;
}
