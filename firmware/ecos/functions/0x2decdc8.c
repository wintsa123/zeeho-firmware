// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec63a、FUN_ram_02dec296，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02decdc8
// 地址：0x2decdc8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02decdc8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_20;
  uint local_1c;

  *(undefined4 *)(param_1 + 0x698) = 0;
  iVar1 = FUN_ram_02dec63a(param_1,4,&local_20);
  if ((iVar1 == 1) && (iVar1 = FUN_ram_02dec63a(param_1,3,&local_1c), iVar1 == 1)) {
    iVar2 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
    uVar4 = *(uint *)(iVar2 + 0x850);
    uVar3 = uVar4 - 7;
    *(uint *)(iVar2 + 0x850) = uVar3;
    iVar5 = (uint)(uVar3 < uVar4) + *(int *)(iVar2 + 0x854) + -1;
    *(int *)(iVar2 + 0x854) = iVar5;
    if (((local_1c >> 0x17 & 1) == 0) || ((local_20 == 1 && ((local_1c & 0x4080) == 0x4080)))) {
      if ((uVar3 == 0 && iVar5 == 0) || (iVar2 = FUN_ram_02dec296(param_1), iVar2 != 1)) {
        param_1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
        *(undefined4 *)(param_1 + 0x850) = 0;
        *(undefined4 *)(param_1 + 0x854) = 0;
      }
      else {
        iVar1 = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x698) = 1;
      iVar1 = 0x12;
    }
  }
  return iVar1;
}
