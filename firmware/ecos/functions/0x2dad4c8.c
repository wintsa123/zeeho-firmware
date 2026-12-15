// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e9e3b2，根据条件分支处理，读写参数对象字段，使用常量 0x2d9d4、0x2d9d8。
// 名称：FUN_ram_02dad4c8
// 地址：0x2dad4c8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dad4c8(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_2[0x12];
  iVar4 = *param_2;
  iVar2 = *(int *)(param_1 + 0x10);
  uVar1 = (uint)*(byte *)(iVar3 + 4);
  if (iVar4 == 2) {
    uVar1 = (int)(uVar1 * (byte)(&DAT_ram_02e9e3b2)[(uint)*(byte *)(param_2 + 0xe) * 3]) >> 8;
  }
  *(uint *)(iVar2 + 0x2d9d4) = uVar1 * (uVar1 < 3) | (uint)(2 < uVar1) * 3;
  if (iVar4 == 2) {
    iVar3 = (*(byte *)(iVar3 + 4) - uVar1) + -1;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    else if (3 < iVar3) {
      iVar3 = 3;
    }
    *(int *)(iVar2 + 0x2d9d8) = iVar3;
  }
  return;
}
