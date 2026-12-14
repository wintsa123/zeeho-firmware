// 功能：初始化 PM QoS 用户接口：创建 debugfs pm_qos 目录与约束文件，并注册 misc 设备暴露电源质量约束。
// 名称：pm_qos_power_init
// 地址：0xc07e3358
// 组件：Linux
// 反编译器：Ghidra 12.2

int pm_qos_power_init(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = debugfs_create_dir("pm_qos",0);
  if ((uVar1 != 0) && (0xfffff000 < uVar1)) {
    uVar1 = 0;
  }
  iVar4 = 1;
  while( true ) {
    iVar3 = *(int *)(&DAT_c06d0578 + iVar4 * 4);
    iVar4 = iVar4 + 1;
    *(undefined **)(iVar3 + 0xc) = &DAT_c06d058c;
    *(undefined4 *)(iVar3 + 4) = 0xff;
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0x2c);
    if (uVar1 != 0) {
      debugfs_create_file(*(undefined4 *)(iVar3 + 0x2c),0x124,uVar1,iVar3,&DAT_c06d0604);
    }
    iVar2 = misc_register(iVar3 + 4);
    if (iVar2 < 0) break;
    if (iVar4 == 5) {
      return iVar2;
    }
  }
  printk(&DAT_c074eb00,*(undefined4 *)(iVar3 + 0x2c));
  return iVar2;
}
