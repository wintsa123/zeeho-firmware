// 功能：配置就绪时复制 0x20007ec8 的四字节记录并返回真，未就绪不写输出。
// 名称：FUN_08022084
// 地址：0x8022084
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08022084(undefined4 *param_1)

{
  bool bVar1;

  bVar1 = DAT_200056a4 != '\0';
  if (bVar1) {
    *param_1 = _DAT_20007ec8;
  }
  return bVar1;
}
