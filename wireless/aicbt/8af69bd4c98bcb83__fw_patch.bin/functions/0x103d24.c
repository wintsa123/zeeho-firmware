// 功能：检查 +0x4a 标志，进入时序准备路径并保存时点到 +0x44，运行重排函数，并按前置调用结果执行配对恢复。
// 名称：FUN_00103d24
// 地址：0x103d24
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103d24(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)(param_1 + 0x4a) != '\x01') {
    func_0x000841b0(_DAT_00103d6c);
  }
  *_DAT_00103d68 = *_DAT_00103d68 | 4;
  iVar1 = FUN_00101698(1,2);
  uVar2 = func_0x000ab570();
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  FUN_001038c4();
  if (iVar1 == 0) {
    FUN_00101698(0,2);
  }
  return;
}
