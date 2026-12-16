// 功能：获取 xfrm 模式实现：按 family/mode 查全局表，未注册时尝试 request_module 加载 'xfrm-mode-%d-%d'。
// 名称：xfrm_get_mode.part.0
// 地址：0xc068f990
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_get_mode_part_0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (0x2a < param_2) {
    return 0;
  }
  iVar1 = *(int *)(param_2 * 4 + -0x3f7b1e98);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(iVar1 + (param_1 + 0x104) * 4);
  if ((iVar2 == 0) ||
     (iVar1 = try_module_get(*(undefined4 *)(iVar2 + 0x14),param_2,iVar1,param_1), iVar1 == 0)) {
    __request_module(1,"xfrm-mode-%d-%d",param_2,param_1);
    iVar1 = *(int *)(param_2 * 4 + -0x3f7b1e98);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = *(int *)(iVar1 + (param_1 + 0x104) * 4);
    if ((iVar2 == 0) || (iVar1 = try_module_get(*(undefined4 *)(iVar2 + 0x14)), iVar1 == 0)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}
