// 功能：解析 nfsroot 的 nfsaddrs= 启动参数：与 ip= 相同方式按冒号分隔填写客户端、服务器、网关、掩码、设备、协议和 DNS 等全局 NFS/自动配置参数。
// 名称：nfsaddrs_config_setup
// 地址：0xc07f0b16
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
nfsaddrs_config_setup(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uStack_20;

  DAT_c07fc754 = 1;
  DAT_c07fc758 = 1;
  uStack_20 = param_4;
  iVar1 = ic_proto_name();
  if (iVar1 == 0) {
    if (((*param_1 == '\0') || (iVar1 = strcmp(param_1,"off"), iVar1 == 0)) ||
       (iVar1 = strcmp(param_1,"none"), iVar1 == 0)) {
      DAT_c07fc758 = 0;
    }
    else {
      _DAT_c084e034 = -1;
      _DAT_c084e038 = -1;
      _DAT_c084e03c = 0xffffffff;
      iVar1 = 0;
      while ((param_1 != (char *)0x0 && (*param_1 != '\0'))) {
        pcVar2 = strchr(param_1,0x3a);
        pcVar4 = pcVar2;
        if (pcVar2 == (char *)0x0) {
LAB_c07f09f4:
          switch(iVar1) {
          case 0:
            DAT_c0831c58 = in_aton(param_1);
            if (DAT_c0831c58 == 0) {
              DAT_c0831c58 = -1;
            }
            else {
            }
            break;
          case 1:
            DAT_c0831c54 = in_aton(param_1);
            if (DAT_c0831c54 == 0) {
              DAT_c0831c54 = -1;
            }
            else {
            }
            break;
          case 2:
            DAT_c0831c60 = in_aton(param_1);
            if (DAT_c0831c60 == 0) {
              DAT_c0831c60 = -1;
            }
            else {
            }
            break;
          case 3:
            DAT_c0831c64 = in_aton(param_1);
            if (DAT_c0831c64 == 0) {
              DAT_c0831c64 = -1;
            }
            else {
            }
            break;
          case 4:
            pcVar2 = strchr(param_1,0x2e);
            if (pcVar2 != (char *)0x0) {
              *pcVar2 = '\0';
              strlcpy(*(int *)(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x334) + 4
                              ) + 0x149,pcVar2 + 1,0x41);
            }
            strlcpy(*(int *)(*(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x334) + 4)
                    + 0x45,param_1,0x41);
            DAT_c07fc54c = 1;
            break;
          case 5:
            strlcpy(&DAT_c07fc528,param_1,0x10);
            break;
          case 6:
            iVar3 = ic_proto_name(param_1);
            if ((iVar3 == 0) && (DAT_c0831c58 == -1)) {
              DAT_c07fc758 = 0;
            }
            break;
          case 7:
            _DAT_c084e034 = in_aton(param_1);
            if (_DAT_c084e034 == 0) {
              _DAT_c084e034 = -1;
            }
            else {
            }
            break;
          case 8:
            _DAT_c084e038 = in_aton(param_1);
            if (_DAT_c084e038 == 0) {
              _DAT_c084e038 = -1;
            }
            else {
            }
          }
        }
        else {
          pcVar4 = pcVar2 + 1;
          *pcVar2 = '\0';
          if (*param_1 != '\0') goto LAB_c07f09f4;
        }
        param_1 = pcVar4;
        iVar1 = iVar1 + 1;
      }
    }
  }
  return 1;
}
