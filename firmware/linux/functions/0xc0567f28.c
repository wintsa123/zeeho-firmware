// 功能：打开 /dev/mem、/dev/kmem、/dev/port 等内存设备：按次设备号选择操作表并初始化 file 私有数据。
// 名称：memory_open
// 地址：0xc0567f28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 memory_open(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(uint *)(param_1 + 0x2c) & 0xfffff;
  if (uVar3 < 0xc) {
    iVar1 = uVar3 * 0x10;
    iVar4 = *(int *)(&DAT_c06ed8f8 + iVar1);
    if (iVar4 != 0) {
      uVar3 = *(uint *)(&DAT_c06ed8fc + iVar1);
      *(int *)(param_2 + 0x14) = iVar4;
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | uVar3;
      if (*(code **)(iVar4 + 0x30) == (code *)0x0) {
        return 0;
      }
                    /* WARNING: Could not recover jumptable at 0xc0567f54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(iVar4 + 0x30))();
      return uVar2;
    }
  }
  return 0xfffffffa;
}
