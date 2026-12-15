// 功能：按名称查找拥塞控制算法并支持自动加载：遍历注册表 strcmp，未找到且具备权限时 request_module("tcp_%s") 后重试。
// 名称：__tcp_ca_find_autoload
// 地址：0xc066e5fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __tcp_ca_find_autoload(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c0830188;
  if ((undefined4 **)DAT_c0830188 != &DAT_c0830188) {
    do {
      iVar1 = strcmp((char *)(puVar2 + 0x11),param_1);
      if (iVar1 == 0) {
        if (puVar2 != (undefined4 *)0x0) {
          return puVar2;
        }
        break;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0830188);
  }
  iVar1 = capable(0xc);
  if (iVar1 != 0) {
    __request_module(1,"tcp_%s",param_1);
    for (puVar2 = DAT_c0830188; (undefined4 **)puVar2 != &DAT_c0830188;
        puVar2 = (undefined4 *)*puVar2) {
      iVar1 = strcmp((char *)(puVar2 + 0x11),param_1);
      if (iVar1 == 0) {
        return puVar2;
      }
    }
  }
  return (undefined4 *)0x0;
}
