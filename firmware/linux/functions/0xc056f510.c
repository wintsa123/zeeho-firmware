// 功能：GPU 调试文件系统接口初始化调试文件系统的全局状态。
// 名称：gckDEBUGFS_Initialize
// 地址：0xc056f510
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gckDEBUGFS_Initialize(void)

{
  if (_DAT_c0849704 == 0) {
    _DAT_c08496fc = _DAT_c0849704;
    _DAT_c0849700 = _DAT_c0849704;
    _DAT_c0849704 = 1;
  }
  return _DAT_c0849704;
}
