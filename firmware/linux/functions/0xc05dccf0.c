// 功能：HID gadget 字符设备 ioctl：仅支持 HIDIOCGRAWINFO(0x4801)，检查 file 私有 hidg 设备对应 hid 结构偏移 0x4c 的指针是否非空，把结果作为 4 字节值 arm_copy_to_user 返回；设备未打开返回 -ENODEV，拷贝失败返回 -EFAULT，其他命令返回 -EINVAL。
// 名称：f_hidg_ioctl
// 地址：0xc05dccf0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05dcd82) */

undefined4 f_hidg_ioctl(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_20 [12];
  uint auStack_14 [2];

  auStack_14[0] = 0;
  if (*(int *)(param_1 + 0x78) == 0) {
    uVar2 = 0xffffffed;
  }
  else if ((param_2 & 0xffff) >> 8 == 0x48) {
    auStack_14[0] = 0;
    if (param_2 == 0x4801) {
      auStack_14[0] = (uint)(*(int *)(*(int *)(param_1 + 0x78) + 0x4c) != 0);
      uVar3 = *(uint *)(((uint)auStack_20 & 0xffffe000) + 8);
      if (param_3 < 0xfffffffc && param_3 + 4 <= uVar3) {
        uVar3 = 0;
      }
      if ((uVar3 == 0) && (iVar1 = arm_copy_to_user(param_3,auStack_14,4), iVar1 == 0)) {
        return 0;
      }
      printk(&DAT_c07787c8,0x4801,0xfffffff2);
      uVar2 = 0xfffffff2;
    }
    else {
      printk(&DAT_c07787e8,param_2);
      uVar2 = 0;
    }
  }
  else {
    printk(&DAT_c0778784);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
