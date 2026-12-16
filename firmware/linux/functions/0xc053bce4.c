// 功能：把 kfifo 环形缓冲区数据拷贝到用户空间：处理回绕并分两段调用 arm_copy_to_user，返回未复制的字节数。
// 名称：kfifo_copy_to_user
// 地址：0xc053bce4
// 组件：Linux
// 反编译器：Ghidra 12.2

void kfifo_copy_to_user(int param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uStack_20;

  iVar6 = *(int *)(param_1 + 0xc);
  iVar5 = *(uint *)(param_1 + 8) + 1;
  uVar4 = param_4 & *(uint *)(param_1 + 8);
  if (iVar6 != 1) {
    param_3 = iVar6 * param_3;
  }
  uVar3 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
  if (iVar6 != 1) {
    uVar4 = iVar6 * uVar4;
    iVar5 = iVar6 * iVar5;
  }
  uVar1 = iVar5 - uVar4;
  if (param_3 <= iVar5 - uVar4) {
    uVar1 = param_3;
  }
  if (!CARRY4(param_2,uVar1) && param_2 + uVar1 <= uVar3) {
    uVar3 = 0;
  }
  uVar2 = uVar1;
  uStack_20 = param_4;
  if (uVar3 == 0) {
    uVar2 = arm_copy_to_user(param_2,*(int *)(param_1 + 0x10) + uVar4,uVar1);
  }
  if (uVar2 != 0) {
    iVar5 = __udivsi3(uVar2 + ((iVar6 + -1 + param_3) - uVar1),iVar6);
    *param_5 = param_3 - iVar5 * iVar6;
    return;
  }
  param_2 = param_2 + uVar1;
  uVar1 = param_3 - uVar1;
  uVar4 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
  if (!CARRY4(param_2,uVar1) && param_2 + uVar1 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    uVar1 = arm_copy_to_user(param_2,*(undefined4 *)(param_1 + 0x10),uVar1);
  }
  if (uVar1 != 0) {
    iVar5 = __udivsi3(uVar1 + iVar6 + -1,iVar6);
    param_3 = param_3 - iVar5 * iVar6;
  }
  *param_5 = param_3;
  return;
}
