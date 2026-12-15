// 功能：Thumb 状态未定义指令处理：按 16 位指令查表分派 FPE/VFP 处理函数
// 名称：__und_usr_thumb
// 地址：0xc041068a
// 组件：Linux
// 反编译器：Ghidra 12.2

void __und_usr_thumb(undefined4 param_1,undefined4 param_2,ushort *param_3,undefined4 param_4,
                    undefined1 param_5)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined1 uStack00000000;
  ushort *in_stack_0000003c;

  uVar1 = param_3[-1];
  if (uVar1 < 0xe800) {
    __und_fault();
    return;
  }
  in_stack_0000003c = param_3 + 1;
  uVar5 = (uint)&param_5 & 0xffffe000;
  puVar3 = (uint *)&UNK_c0410798;
  do {
    puVar4 = puVar3 + 1;
    uVar2 = *puVar3;
    puVar3 = puVar3 + 2;
    if (uVar2 == 0) {
      if ((uVar1 & 0x800) == 0 || (uVar1 & 0x400) == 0) {
        return;
      }
      uVar2 = (*param_3 & 0xf00) >> 8;
      *(undefined1 *)(uVar5 + 0x4c + uVar2) = 1;
      switch(uVar2) {
      case 0:
        return;
      case 1:
        do_fpe();
        return;
      case 2:
        do_fpe();
        return;
      case 3:
        return;
      case 4:
        return;
      case 5:
        return;
      case 6:
        return;
      case 7:
        return;
      case 8:
        return;
      case 9:
        return;
      case 10:
        do_vfp();
        return;
      case 0xb:
        do_vfp();
        return;
      case 0xc:
        return;
      case 0xd:
        return;
      case 0xe:
        return;
      case 0xf:
        return;
      }
    }
  } while ((CONCAT22(uVar1,*param_3) & uVar2) != *puVar4);
  *(undefined1 *)(uVar5 + 0x56) = 1;
  *(undefined1 *)(uVar5 + 0x57) = 1;
  do_vfp();
  return;
}
