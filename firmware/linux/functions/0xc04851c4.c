// 功能：调试输出 memblock 区域：遍历 memblock.memory 与 memblock.reserved 等类型，用 seq_printf 打印各 region 的起始、结束、大小与属性（NONE/RESERVED/MIRROR/NOMAP 等），供 debugfs 查看。
// 名称：memblock_debug_show
// 地址：0xc04851c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 memblock_debug_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;

  puVar5 = *(uint **)(param_1 + 0x48);
  uVar2 = *puVar5;
  if (uVar2 != 0) {
    iVar3 = 0;
    uVar4 = 0;
    do {
      uVar6 = puVar5[3];
      iVar7 = uVar6 + iVar3;
      seq_printf(param_1,"%4d: ",uVar4,uVar2,param_4);
      iVar1 = *(int *)(uVar6 + iVar3);
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xc;
      seq_printf(param_1,"0x%08lx..0x%08lx\n",iVar1,*(int *)(iVar7 + 4) + iVar1 + -1);
      uVar2 = *puVar5;
    } while (uVar4 < uVar2);
  }
  return 0;
}
