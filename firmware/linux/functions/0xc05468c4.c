// 功能：line event ioctl 处理：仅支持 GPIO 获取 lineevent 配置命令（0xC040B408）；清零 64 字节结构后调用 gpiod_get_value_cansleep 读当前电平填入首字节，再 arm_copy_to_user 回写用户缓冲区；读取失败返回 -EINVAL，拷贝失败返回 -EFAULT，未知命令返回 -EINVAL。
// 名称：lineevent_ioctl
// 地址：0xc05468c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int lineevent_ioctl(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_50 [68];

  iVar2 = *(int *)(param_1 + 0x78);
  if (param_2 == -0x3fbf4bf8) {
    __memzero(auStack_50,0x40);
    iVar2 = gpiod_get_value_cansleep(*(undefined4 *)(iVar2 + 8));
    if (-1 < iVar2) {
      auStack_50[0] = (undefined1)iVar2;
      uVar1 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
      if (param_3 < 0xffffffc0 && param_3 + 0x40 <= uVar1) {
        uVar1 = 0;
      }
      if ((uVar1 == 0) && (iVar2 = arm_copy_to_user(param_3,auStack_50,0x40), iVar2 == 0)) {
        return 0;
      }
      iVar2 = -0xe;
    }
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}
