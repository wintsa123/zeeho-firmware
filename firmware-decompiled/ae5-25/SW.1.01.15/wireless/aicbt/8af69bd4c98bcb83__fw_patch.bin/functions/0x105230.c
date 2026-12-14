// 功能：模式 2 下仅首次触发 0x10000000 通知路径，再更新调度状态并转交原回调。
// 名称：FUN_00105230
// 地址：0x105230
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105230(undefined4 param_1)

{
  if (*_DAT_00105264 == 2) {
    if (*_DAT_0010526c == '\0') {
      FUN_001051b4();
      *_DAT_0010526c = '\x01';
    }
    FUN_00102a70(1,0);
  }
  (*_DAT_00105268)(param_1);
  return;
}
