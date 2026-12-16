// 功能：完成 USB 端点请求，整理队列和状态后通知请求回调。
// 名称：sp_udc_done
// 地址：0xc05d385c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_udc_done(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;

  bVar1 = *(byte *)(param_1 + 0x4a);
  if ((*(char *)(param_1 + 0x44) == '\x01') && (param_2 == (int *)*param_2)) {
    printk(&DAT_c077616c,*(undefined1 *)(param_1 + 0x44),param_3,param_4);
    return;
  }
  iVar2 = *param_2;
  piVar3 = (int *)param_2[1];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  if (param_2[0xd] == -0x73) {
    param_2[0xd] = param_3;
  }
  *(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) | 1;
  if (*(char *)(param_1 + 0x44) == '\x01') {
    _DAT_c084a714 = _DAT_c084a714 + 1;
  }
  (*(code *)param_2[9])(param_1 + 0x18,param_2 + 2);
  *(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) & 0xfe | bVar1 & 1;
  return;
}
