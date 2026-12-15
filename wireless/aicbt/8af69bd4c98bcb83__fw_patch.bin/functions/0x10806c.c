// 功能：检查输入指针和目标时间范围，按时间差更新调度记录，随后以输入 +4 的时点发起处理并把 +0x3a 设为 1。
// 名称：FUN_0010806c
// 地址：0x10806c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010806c(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    (**(code **)(_DAT_00108104 + 0x68))(0,0,0);
  }
  else {
    iVar4 = *_DAT_001080f0;
    if (0xfffffff < *(uint *)(iVar4 + 0x2c)) {
      iVar3 = *(int *)(param_1 + 4);
      *(int *)(iVar4 + 0x28) = iVar3;
      *(uint *)(iVar4 + 0x2c) = (uint)*(byte *)(iVar4 + 0x38) * 0x1000 + iVar3 & 0xfffffff;
      func_0x000d8034(5);
      uVar2 = _DAT_001080f8;
      puVar1 = _DAT_001080f4;
      *_DAT_001080f4 = *_DAT_001080f4 & _DAT_001080f8;
      *puVar1 = *puVar1 & 0xfffff800 | (uint)*(ushort *)(iVar4 + 0x3e);
      *puVar1 = *puVar1 & _DAT_001080fc;
      *puVar1 = uVar2 & *puVar1 | 0x8000;
      *puVar1 = _DAT_00108100 & *puVar1 | 0x1000;
    }
    FUN_00108000(*(undefined4 *)(param_1 + 4));
    *(undefined1 *)(iVar4 + 0x3a) = 1;
  }
  return;
}
