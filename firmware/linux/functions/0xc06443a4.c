// 功能：向支持硬件卸载的网卡驱动删除 u32 knode：构造 tc_cls_u32_offload（command=2 删除），驱动注册了 setup_tc 且选择器未卸载时经 ndo_setup_tc 通知交换机删除对应流表。
// 名称：u32_remove_hw_knode
// 地址：0xc06443a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void u32_remove_hw_knode(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [36];

  iVar3 = *(int *)(param_1 + 0x18);
  iVar2 = **(int **)(iVar3 + 0x2c);
  puStack_3c = mmioset(auStack_38,0,0x20);
  uStack_40 = 1;
  if ((((*(uint *)(iVar2 + 0x8c) & 0x8000) != 0) && (*(int *)(*(int *)(iVar2 + 0x130) + 0x8c) != 0))
     && ((iVar3 = *(int *)(*(int *)(iVar3 + 0x10) + 4), iVar3 == 0 ||
         ((pcVar1 = *(code **)(iVar3 + 0x28), pcVar1 == (code *)0x0 ||
          (iVar3 = (*pcVar1)(*(undefined4 *)(param_1 + 0x14)), iVar3 != 0)))))) {
    *puStack_3c = 2;
    puStack_3c[3] = param_2;
    (**(code **)(*(int *)(iVar2 + 0x130) + 0x8c))
              (iVar2,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x20),*(undefined2 *)(param_1 + 0xc)
               ,&uStack_40);
  }
  return;
}
