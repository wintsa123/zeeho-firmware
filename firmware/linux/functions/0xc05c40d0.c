// 功能：遍历驱动 id_table 数组查找首个匹配项，遇全零终止项停止，返回匹配的 usb_device_id 指针。
// 名称：usb_match_id.part.0
// 地址：0xc05c40d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_match_id_part_0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  uint uVar2;

  for (; (((uVar2 = (uint)*(ushort *)(param_2 + 2), uVar2 != 0 ||
           (uVar2 = (uint)*(ushort *)(param_2 + 4), uVar2 != 0)) ||
          (uVar2 = (uint)*(byte *)(param_2 + 10), uVar2 != 0)) ||
         ((uVar2 = (uint)*(byte *)(param_2 + 0xd), uVar2 != 0 ||
          (uVar2 = *(uint *)(param_2 + 0x14), uVar2 != 0)))); param_2 = param_2 + 0x18) {
    iVar1 = usb_match_one_id(param_1,param_2,param_3,uVar2,param_4);
    if (iVar1 != 0) {
      return param_2;
    }
    param_3 = extraout_r2;
  }
  return 0;
}
