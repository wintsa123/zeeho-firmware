// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a4a8、FUN_00f57fa0，操作全局量 DAT_00f72800，根据条件分支处理，返回处理结果。
// 名称：FUN_00f1aa94
// 地址：0xf1aa94
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 * FUN_00f1aa94(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;

  iVar1 = DAT_00f72800;
  uVar6 = *(uint *)(DAT_00f72800 + 4);
  puVar2 = (undefined4 *)FUN_00f1a4a8(param_2 * param_1);
  uVar6 = uVar6 & 0xfffffffc;
  if (param_1 < 0) {
    return (undefined4 *)0x0;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(iVar1 - (int)(puVar2 + -2));
    uVar3 = puVar2[-1] & 0xfffffffc;
    if (uVar6 < (puVar2[-1] & 0xfffffffc) && puVar4 == (undefined4 *)0x0) {
      uVar3 = uVar6;
    }
    uVar3 = uVar3 - 4;
    if (uVar3 < 0x25) {
      puVar5 = puVar2;
      if (0x13 < uVar3) {
        *puVar2 = 0;
        if (uVar3 < 0x1c) {
          puVar4 = puVar2 + 2;
        }
        puVar2[1] = 0;
        puVar5 = puVar4;
        if (0x1b < uVar3) {
          puVar2[2] = 0;
          if (uVar3 != 0x24) {
            puVar4 = puVar2 + 4;
          }
          puVar2[3] = 0;
          puVar5 = puVar4;
          if (uVar3 == 0x24) {
            puVar2[4] = 0;
            puVar2[5] = 0;
            puVar5 = puVar2 + 6;
          }
        }
      }
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
    }
    else {
      FUN_00f57fa0(puVar2,0,uVar3,puVar4,param_4);
    }
  }
  return puVar2;
}
