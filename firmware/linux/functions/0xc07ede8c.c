// 功能：解析 ether 等网络设备启动参数：取选项数值与前导设备名并写入最多 8 项的启动设备配置表，成功返回 1。
// 名称：netdev_boot_setup
// 地址：0xc07ede8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_boot_setup(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  bool bVar5;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;

  pcVar1 = (char *)get_options(param_1,5,&iStack_2c);
  uVar2 = 0;
  if ((pcVar1 != (char *)0x0) && (uVar2 = 0, *pcVar1 != '\0')) {
    __memzero(&uStack_3c,0x10);
    if (0 < iStack_2c) {
      uStack_34._0_3_ = CONCAT12(uStack_28,(undefined2)uStack_34);
      if (iStack_2c != 1) {
        uStack_34 = CONCAT22(uStack_34._2_2_,uStack_24);
        if (iStack_2c != 2) {
          bVar5 = iStack_2c != 3;
          if (bVar5) {
            iStack_2c = iStack_1c;
          }
          uStack_3c = uStack_20;
          if (bVar5) {
            iStack_38 = iStack_2c;
          }
        }
      }
    }
    pbVar3 = &DAT_c084bf8c;
    iVar4 = 0;
    do {
      if ((*pbVar3 & 0xdf) == 0) {
        __memzero(pbVar3,0x10);
        strlcpy(pbVar3,pcVar1,0x10);
        *(undefined4 *)(pbVar3 + 0x10) = uStack_3c;
        *(int *)(pbVar3 + 0x14) = iStack_38;
        *(undefined4 *)(pbVar3 + 0x18) = uStack_34;
        *(undefined4 *)(pbVar3 + 0x1c) = uStack_30;
        break;
      }
      iVar4 = iVar4 + 1;
      pbVar3 = pbVar3 + 0x20;
    } while (iVar4 != 8);
    if (iVar4 < 8) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
