// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d0、0x2d3de、0x2d374，返回处理结果。
// 名称：FUN_ram_02d92f58
// 地址：0x2d92f58
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d92f58(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;

  iVar4 = *param_1;
  iVar2 = *(int *)(param_1[7] + 0x1d0);
  pbVar5 = (byte *)(iVar2 + 0x2d3de);
  *(int *)(iVar2 + 0x2d374) = iVar4;
  iVar1 = param_1[1];
  uVar3 = param_1[2] - iVar1 & 0xffff;
  if (*pbVar5 < *(byte *)(iVar2 + 0x2d3dc)) {
    if (uVar3 < 2) {
      return 0;
    }
    uVar6 = (uint)CONCAT11(*(undefined1 *)(iVar4 + iVar1),*(undefined1 *)(iVar4 + iVar1 + 1));
    *(uint *)(iVar2 + 0x2d3e0) = uVar6;
    if (uVar3 < uVar6) {
      *(undefined4 *)(iVar2 + 0x2d3e0) = 0;
      return 0;
    }
    param_1[1] = iVar1 + 2;
    *(code **)(iVar2 + 0x2d344) = FUN_ram_02d92f58;
    *(code **)(iVar2 + 8) = FUN_ram_02d939f4;
    *pbVar5 = *pbVar5 + 1;
  }
  else {
    if (uVar3 < 3) {
      return 0;
    }
    *(undefined1 *)(iVar2 + 0x2d3dd) = *(undefined1 *)(iVar4 + iVar1);
    param_1[1] = iVar1 + 1;
    *(code **)(iVar2 + 8) = FUN_ram_02d92ffa;
  }
  return 1;
}
