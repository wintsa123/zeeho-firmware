// 功能：更新 SA 的 AE 参数：拷贝 replay 窗口、aevent 配置等字段到 xfrm_state。
// 名称：xfrm_update_ae_params
// 地址：0xc0691a68
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_update_ae_params(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar3 = *(int *)(param_2 + 0x28);
  if (param_3 == 0) {
    iVar4 = *(int *)(param_2 + 0x24);
    iVar5 = *(int *)(param_2 + 0x2c);
    iVar6 = *(int *)(param_2 + 0x30);
  }
  else {
    iVar7 = *(int *)(param_2 + 0x5c);
    iVar4 = *(int *)(param_2 + 0x24);
    iVar5 = *(int *)(param_2 + 0x2c);
    iVar6 = *(int *)(param_2 + 0x30);
    if (iVar7 != 0) {
      mmiocpy(*(void **)(param_1 + 0x128),(void *)(iVar7 + 4),(*(int *)(iVar7 + 4) + 6) * 4);
      mmiocpy(*(void **)(param_1 + 0x138),(void *)(iVar7 + 4),(*(int *)(iVar7 + 4) + 6) * 4);
    }
  }
  if (iVar3 != 0) {
    uVar1 = *(undefined4 *)(iVar3 + 8);
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(param_1 + 0x120) = uVar1;
    *(undefined4 *)(param_1 + 0x124) = uVar2;
    uVar1 = *(undefined4 *)(iVar3 + 8);
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(param_1 + 0x130) = uVar1;
    *(undefined4 *)(param_1 + 0x134) = uVar2;
  }
  if (iVar4 != 0) {
    uVar1 = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(param_1 + 0x174) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)(param_1 + 0x17c) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(param_1 + 0x184) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(iVar4 + 0x1c);
    *(undefined4 *)(param_1 + 0x18c) = uVar1;
  }
  if (iVar6 != 0) {
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(iVar6 + 4);
  }
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(iVar5 + 4);
  }
  return;
}
