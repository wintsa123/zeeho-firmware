// 功能：初始化 SA 状态对象：填充模式/proto/family，获取 mode/type 模块、初始化重放并设置输出回调。
// 名称：__xfrm_init_state
// 地址：0xc068fa04
// 组件：Linux
// 反编译器：Ghidra 12.2

int __xfrm_init_state(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;

  uVar6 = (uint)*(ushort *)(param_1 + 0x9a);
  if (0x2a < uVar6) {
    return -0x61;
  }
  iVar4 = *(int *)(uVar6 * 4 + -0x3f7b1e98);
  if (iVar4 == 0) {
    return -0x61;
  }
  pcVar5 = *(code **)(iVar4 + 0x424);
  if (pcVar5 == (code *)0x0) {
    bVar1 = *(byte *)(param_1 + 0x94);
    if (*(short *)(param_1 + 0x5c) == 0) goto LAB_c068fa40;
LAB_c068fa8c:
    if (4 < bVar1) {
      return -0x5d;
    }
    iVar4 = xfrm_get_mode_part_0();
    if (iVar4 == 0) {
      return -0x5d;
    }
    if ((-1 < *(int *)(iVar4 + 0x1c) << 0x1f) && (*(ushort *)(param_1 + 0x5c) != uVar6)) {
      module_put(*(undefined4 *)(iVar4 + 0x14));
      return -0x5d;
    }
    *(int *)(param_1 + 0x1e4) = iVar4;
  }
  else {
    iVar4 = (*pcVar5)();
    if (iVar4 != 0) {
      return iVar4;
    }
    bVar1 = *(byte *)(param_1 + 0x94);
    if (*(short *)(param_1 + 0x5c) != 0) goto LAB_c068fa8c;
LAB_c068fa40:
    if (4 < bVar1) {
      return -0x5d;
    }
    iVar4 = xfrm_get_mode_part_0(bVar1,*(undefined2 *)(param_1 + 0x9a));
    if (iVar4 == 0) {
      return -0x5d;
    }
    if (-1 < *(int *)(iVar4 + 0x1c) << 0x1f) {
      module_put(*(undefined4 *)(iVar4 + 0x14));
      return -0x5d;
    }
    *(int *)(param_1 + 0x1e4) = iVar4;
    if (*(short *)(param_1 + 0x9a) == 2) {
      uVar3 = 10;
    }
    else {
      uVar3 = 2;
    }
    if ((*(byte *)(param_1 + 0x94) < 5) &&
       (iVar4 = xfrm_get_mode_part_0(*(byte *)(param_1 + 0x94),uVar3), iVar4 != 0)) {
      if (*(int *)(iVar4 + 0x1c) << 0x1f < 0) {
        *(int *)(param_1 + 0x1e8) = iVar4;
      }
      else {
        module_put(*(undefined4 *)(iVar4 + 0x14));
      }
    }
  }
  bVar1 = *(byte *)(param_1 + 0x30);
  iVar4 = *(int *)(uVar6 * 4 + -0x3f7b1e98);
  if (iVar4 == 0) {
LAB_c068faee:
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    return -0x5d;
  }
  iVar7 = (uint)bVar1 * 4;
  iVar4 = *(int *)(iVar4 + iVar7 + 0x10);
  if ((iVar4 == 0) || (iVar2 = try_module_get(*(undefined4 *)(iVar4 + 4)), iVar2 == 0)) {
    __request_module(1,"xfrm-type-%d-%d",uVar6,(uint)bVar1);
    iVar4 = *(int *)(uVar6 * 4 + -0x3f7b1e98);
    if (iVar4 == 0) goto LAB_c068faee;
    iVar4 = *(int *)(iVar7 + iVar4 + 0x10);
    if ((iVar4 == 0) || (iVar7 = try_module_get(*(undefined4 *)(iVar4 + 4)), iVar7 == 0)) {
      *(undefined4 *)(param_1 + 0x1e0) = 0;
      return -0x5d;
    }
  }
  *(int *)(param_1 + 0x1e0) = iVar4;
  iVar4 = (**(code **)(iVar4 + 0xc))(param_1);
  if (iVar4 != 0) {
    return iVar4;
  }
  if (*(byte *)(param_1 + 0x94) < 5) {
    iVar4 = xfrm_get_mode_part_0(*(byte *)(param_1 + 0x94),uVar6);
    *(int *)(param_1 + 0x1ec) = iVar4;
    if (iVar4 != 0) {
      if ((param_2 == 0) || (iVar4 = xfrm_init_replay(param_1), iVar4 == 0)) {
        *(undefined1 *)(param_1 + 0x84) = 2;
        return 0;
      }
      return iVar4;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1ec) = 0;
  }
  return -0x5d;
}
