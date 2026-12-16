// 功能：递归设置设备及其子设备的 memalloc_noio 标志，防止内存回收路径触发 I/O。
// 名称：pm_runtime_set_memalloc_noio
// 地址：0xc058a134
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_runtime_set_memalloc_noio(int *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;

  mutex_lock(&DAT_c0821c4c);
  disableIRQinterrupts();
  bVar1 = *(byte *)((int)param_1 + 0x99);
  *(byte *)((int)param_1 + 0x99) = bVar1 & 0xdf | (byte)((param_2 & 1) << 5);
  enableIRQinterrupts();
  while ((((param_2 & (bVar1 & 0x3f) >> 5) == 0 &&
          (param_1 = (int *)*param_1, param_1 != (int *)0x0)) &&
         ((param_2 != 0 || (iVar2 = device_for_each_child(param_1,0,0xc058a095), iVar2 == 0))))) {
    disableIRQinterrupts();
    bVar1 = *(byte *)((int)param_1 + 0x99);
    *(byte *)((int)param_1 + 0x99) = bVar1 & 0xdf | (byte)((param_2 & 1) << 5);
    enableIRQinterrupts();
  }
  mutex_unlock(&DAT_c0821c4c);
  return;
}
