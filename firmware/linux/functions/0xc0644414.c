// 功能：把 u32 knode 卸载到硬件：填充 tc_cls_u32_offload 的命令、选择器、键/掩码、句柄与动作信息，调用网卡 ndo_setup_tc 的 TC_SETUP_CLSU32 回调，驱动不支持或失败时返回错误码供软件路径处理。
// 名称：u32_replace_hw_knode
// 地址：0xc0644414
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 u32_replace_hw_knode(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [36];

  iVar6 = *(int *)(param_1 + 0x18);
  iVar5 = *(int *)(param_2 + 0x2c);
  iVar4 = **(int **)(iVar6 + 0x2c);
  puStack_44 = mmioset(auStack_40,0,0x20);
  uStack_48 = 1;
  if (((((*(uint *)(iVar4 + 0x8c) & 0x8000) == 0) || (param_3 << 0x1f < 0)) ||
      (*(int *)(*(int *)(iVar4 + 0x130) + 0x8c) == 0)) ||
     (((iVar6 = *(int *)(*(int *)(iVar6 + 0x10) + 4), iVar6 != 0 &&
       (pcVar3 = *(code **)(iVar6 + 0x28), pcVar3 != (code *)0x0)) &&
      (iVar6 = (*pcVar3)(*(undefined4 *)(param_1 + 0x14)), iVar6 == 0)))) {
    if (param_3 << 0x1e < 0) {
      return 0xffffffea;
    }
  }
  else {
    *puStack_44 = 1;
    puStack_44[3] = *(undefined4 *)(param_2 + 4);
    uVar1 = *(undefined1 *)(param_2 + 0x20);
    puStack_44[1] = param_2 + 0xc;
    puStack_44[2] = param_2 + 0x40;
    puStack_44[4] = 0;
    puStack_44[5] = 0;
    *(undefined1 *)(puStack_44 + 7) = uVar1;
    if (*(int *)(param_2 + 0x2c) != 0) {
      puStack_44[6] = *(undefined4 *)(iVar5 + 4);
    }
    uVar2 = (**(code **)(*(int *)(iVar4 + 0x130) + 0x8c))
                      (iVar4,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x20),
                       *(undefined2 *)(param_1 + 0xc),&uStack_48);
    if (param_3 << 0x1e < 0) {
      return uVar2;
    }
  }
  return 0;
}
