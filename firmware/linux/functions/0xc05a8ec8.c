// 功能：拼接 MTD 恢复封装：遍历子设备并调用其 _resume 回调。
// 名称：concat_resume
// 地址：0xc05a8ec8
// 组件：Linux
// 反编译器：Ghidra 12.2

void concat_resume(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x238);
  if (iVar2 < 1) {
    return;
  }
  iVar4 = 0;
  do {
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + 1;
    pcVar3 = *(code **)(*(int *)(*(int *)(param_1 + 0x23c) + iVar1) + 0xb8);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)();
      iVar2 = *(int *)(param_1 + 0x238);
    }
  } while (iVar4 < iVar2);
  return;
}
