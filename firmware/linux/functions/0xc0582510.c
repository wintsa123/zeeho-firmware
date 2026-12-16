// 功能：释放 devm 托管的 component 匹配项：逐个调用匹配项的 release 回调并释放匹配数组。
// 名称：devm_component_match_release
// 地址：0xc0582510
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_component_match_release(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;

  uVar2 = *(uint *)(param_2 + 4);
  if (uVar2 == 0) {
    kfree(*(undefined4 *)(param_2 + 8));
    return;
  }
  iVar3 = *(int *)(param_2 + 8);
  uVar4 = 0;
  do {
    iVar1 = uVar4 * 0x14;
    uVar4 = uVar4 + 1;
    pcVar5 = *(code **)(iVar3 + iVar1 + 8);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(param_1,*(undefined4 *)(iVar3 + iVar1));
      uVar2 = *(uint *)(param_2 + 4);
      iVar3 = *(int *)(param_2 + 8);
    }
  } while (uVar4 < uVar2);
  kfree(iVar3);
  return;
}
