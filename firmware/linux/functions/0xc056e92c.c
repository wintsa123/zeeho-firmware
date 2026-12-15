// 功能：图形驱动系统接口从 CPU 物理地址计算设备侧地址并写回。
// 名称：gckOS_CPUPhysicalToGPUPhysical
// 地址：0xc056e92c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckOS_CPUPhysicalToGPUPhysical
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  code *pcVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  if ((iVar1 == 0) || (pcVar2 = *(code **)(*(int *)(iVar1 + 8) + 0x28), pcVar2 == (code *)0x0)) {
    *param_5 = param_3;
    param_5[1] = param_4;
    return 0;
  }
  (*pcVar2)();
  return 0;
}
