// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xf44、0xf48、0xfffffffc，返回处理结果。
// 名称：FUN_ram_02e41300
// 地址：0x2e41300
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e41300(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int unaff_gp;

  puVar2 = *(uint **)(unaff_gp + 0xf44);
  puVar3 = *(uint **)(unaff_gp + 0xf48);
  if (param_1 == 0) {
    *puVar2 = *puVar2 & 0xfffffffc;
    uVar1 = *puVar3 & 0xffffefff;
  }
  else {
    *puVar2 = *puVar2 | 3;
    uVar1 = *puVar3 | 0x1000;
  }
  *puVar3 = uVar1;
  puVar2[2] = puVar2[2] | 0x8000;
  return 0;
}
