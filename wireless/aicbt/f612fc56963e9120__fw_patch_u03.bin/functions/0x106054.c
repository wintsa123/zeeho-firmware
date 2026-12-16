// 功能：模式 2 下首次执行通知并更新标志，随后调用调度状态切换并转交对象处理。
// 名称：FUN_00106054
// 地址：0x106054
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00106054(undefined4 param_1)

{
  if (*_DAT_00106088 == 2) {
    if (*_DAT_0010608c == '\0') {
      FUN_00105fd8();
      *_DAT_0010608c = '\x01';
    }
    FUN_001030e0(1,0);
  }
  FUN_00104298(param_1);
  return;
}
