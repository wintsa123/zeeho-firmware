// 功能：为 BPF 程序选择运行引擎：设置默认解释器入口，调用 bpf_int_jit_compile 尝试 JIT，并校验程序数组内各程序的类型/attach 类型一致。
// 名称：bpf_prog_select_runtime
// 地址：0xc045ec74
// 组件：Linux
// 反编译器：Ghidra 12.2

void bpf_prog_select_runtime(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  *(undefined4 *)(param_1 + 0x14) = 0xc045ecf1;
  iVar1 = bpf_int_jit_compile();
  iVar2 = *(int *)(iVar1 + 0xc);
  uVar5 = *(uint *)(iVar2 + 4);
  if (uVar5 != 0) {
    uVar3 = 0;
    do {
      while (iVar4 = *(int *)(*(int *)(iVar2 + 0x10) + uVar3 * 4), *(int *)(iVar4 + 4) != 3) {
LAB_c045ecc0:
        uVar3 = uVar3 + 1;
        if (uVar5 <= uVar3) goto LAB_c045ecc6;
      }
      if (*(int *)(iVar4 + 0x88) == 0) {
        *(undefined4 *)(iVar4 + 0x88) = *(undefined4 *)(iVar1 + 8);
        *(byte *)(iVar4 + 0x8c) = *(byte *)(iVar1 + 2) & 1;
        uVar5 = *(uint *)(iVar2 + 4);
        goto LAB_c045ecc0;
      }
      if ((*(int *)(iVar4 + 0x88) != *(int *)(iVar1 + 8)) ||
         (*(byte *)(iVar4 + 0x8c) != (*(byte *)(iVar1 + 2) & 1))) {
        *param_2 = 0xffffffea;
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar5);
  }
LAB_c045ecc6:
  *param_2 = 0;
  return;
}
