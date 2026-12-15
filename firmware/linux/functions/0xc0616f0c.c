// 功能：socket ioctl 总入口：按命令码分发 DLCI、VLAN、bridge 扩展钩子、f_getown、FIONREAD、dev_ioctl、路由/接口查询等，并在需要时请求加载 8021q/bridge 模块。
// 名称：sock_ioctl
// 地址：0xc0616f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sock_ioctl(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_18;

  uStack_18 = param_4;
  if ((param_2 - 0x89f0 < 0x10) || (param_2 - 0x8b00 < 0x100)) goto LAB_c0616f80;
  iVar4 = *(int *)(param_1 + 0x78);
  if (param_2 < 0x8982) {
    if (0x897f < param_2) {
      if (_DAT_c084bd88 == (code *)0x0) {
        __request_module(1,&DAT_c07838e8);
      }
      mutex_lock(&DAT_c082e050);
      iVar4 = -0x41;
      if (_DAT_c084bd88 != (code *)0x0) {
        iVar4 = (*_DAT_c084bd88)(param_2,param_3);
      }
      mutex_unlock(&DAT_c082e050);
      return iVar4;
    }
    if (0x8904 < param_2) {
      uVar3 = param_2 - 0x8940;
      goto joined_r0xc0617014;
    }
    if (0x8902 < param_2) {
      uVar2 = f_getown(*(undefined4 *)(iVar4 + 0x10));
      iVar4 = __put_user_4(param_3,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1,uVar2);
      return iVar4;
    }
    if (param_2 - 0x8901 < 2) {
      iVar1 = __get_user_4(param_3,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1);
      if (iVar1 == 0) {
        f_setown(*(undefined4 *)(iVar4 + 0x10),extraout_r2,1);
        return 0;
      }
      return -0xe;
    }
  }
  else {
    if (param_2 < 0x8984) {
      if (_DAT_c084bd84 == (code *)0x0) {
        __request_module(1,"8021q");
      }
      mutex_lock(&DAT_c082e044);
      iVar4 = -0x41;
      if (_DAT_c084bd84 != (code *)0x0) {
        iVar4 = (*_DAT_c084bd84)(&DAT_c082e2c8,param_3);
      }
      mutex_unlock(&DAT_c082e044);
      return iVar4;
    }
    uVar3 = param_2 - 0x89a0;
joined_r0xc0617014:
    if (uVar3 < 2) {
      if (_DAT_c084bd80 == (code *)0x0) {
        __request_module(1,"bridge");
      }
      mutex_lock(&DAT_c082e038);
      iVar4 = -0x41;
      if (_DAT_c084bd80 != (code *)0x0) {
        iVar4 = (*_DAT_c084bd80)(&DAT_c082e2c8,param_2,param_3);
      }
      mutex_unlock(&DAT_c082e038);
      return iVar4;
    }
  }
  iVar4 = (**(code **)(*(int *)(iVar4 + 0x18) + 0x24))(iVar4,param_2,param_3);
  if (iVar4 != -0x203) {
    return iVar4;
  }
LAB_c0616f80:
  iVar4 = dev_ioctl(&DAT_c082e2c8,param_2,param_3,uStack_18);
  return iVar4;
}
