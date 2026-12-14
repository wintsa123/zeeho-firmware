// 功能：输入为空时调用诊断槽，否则转交原处理函数并用事件号 5 提交当前对象 +0x2c 的字值。
// 名称：FUN_001003dc
// 地址：0x1003dc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001003dc(int param_1)

{
  if (param_1 == 0) {
    (**(code **)(_DAT_0010040c + 0x68))(0,0,0);
  }
  else {
    (*_DAT_00100404)();
    func_0x000d831c(5,*(undefined4 *)(*_DAT_00100408 + 0x2c));
  }
  return;
}
