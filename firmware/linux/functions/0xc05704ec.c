// 功能：galcore 平台设备 probe：应用配置、构造并启动 GAL 设备、注册字符设备与 graphics 类并创建设备节点。
// 名称：gpu_probe
// 地址：0xc05704ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpu_probe(int param_1)

{
  int iVar1;
  uint uVar2;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  mmioset(&uStack_58,0,0x40);
  _DAT_c084975c = param_1 + 0x10;
  uStack_84 = DAT_c0821238;
  uStack_80 = DAT_c082123c;
  uStack_7c = DAT_c0821240;
  uStack_78 = DAT_c0821244;
  uStack_70 = DAT_c0821248;
  uStack_6c = 0xffffffff;
  uStack_64 = 0x800;
  uStack_60 = DAT_c082124c;
  uStack_50 = DAT_c0821250;
  uStack_4c = DAT_c0821254;
  uStack_74 = _DAT_c0849724;
  uStack_68 = _DAT_c0849758;
  uStack_5c = _DAT_c0849728;
  uStack_54 = _DAT_c084972c;
  uStack_48 = _DAT_c0849730;
  uStack_44 = _DAT_c0849734;
  uStack_40 = DAT_c0821258;
  uStack_3c = _DAT_c0849738;
  iStack_38 = DAT_c082125c;
  iStack_34 = _DAT_c084973c;
  uStack_30 = _DAT_c0849740;
  uStack_2c = _DAT_c0849744;
  iStack_28 = _DAT_c0849748;
  uStack_24 = DAT_c0821260;
  uStack_20 = _DAT_c0849750;
  _DAT_c084970c = param_1;
  if ((*(code **)(_DAT_c0849714 + 0xc) != (code *)0x0) &&
     (iVar1 = (**(code **)(_DAT_c0849714 + 0xc))(&DAT_c084970c), iVar1 < 0)) {
    return 0xffffffed;
  }
  if (*(code **)(_DAT_c0849714 + 4) != (code *)0x0) {
    (**(code **)(_DAT_c0849714 + 4))(&DAT_c084970c,&uStack_84);
    DAT_c0821238 = uStack_84;
    DAT_c082123c = uStack_80;
    DAT_c0821240 = uStack_7c;
    DAT_c0821244 = uStack_78;
    _DAT_c0849724 = uStack_74;
    DAT_c0821248 = uStack_70;
    DAT_c082124c = uStack_60;
    _DAT_c0849728 = uStack_5c;
    _DAT_c084972c = uStack_54;
    DAT_c0821250 = uStack_50;
    DAT_c0821254 = uStack_4c;
    _DAT_c0849730 = uStack_48;
    _DAT_c0849738 = uStack_3c;
    DAT_c082125c = iStack_38;
    _DAT_c0849734 = uStack_44;
    DAT_c0821258 = uStack_40;
    _DAT_c084973c = iStack_34;
    _DAT_c0849740 = uStack_30;
    _DAT_c0849744 = uStack_2c;
    _DAT_c0849748 = iStack_28;
    _DAT_c084974c = uStack_58;
    DAT_c0821260 = uStack_24;
    _DAT_c0849750 = uStack_20;
    _DAT_c0849754 = uStack_1c;
  }
  uStack_a0 = _DAT_c0849744;
  uStack_9c = DAT_c0821260;
  uStack_98 = _DAT_c084974c;
  uStack_90 = 1;
  uStack_a4 = _DAT_c0849740;
  puStack_94 = &DAT_c084970c;
  iStack_a8 = 0;
  uStack_8c = _DAT_c0849750;
  uStack_88 = _DAT_c0849754;
  printk(&DAT_c07663c0,5,0,0xb,0x8299);
  if (_DAT_c0849748 != 0) {
    gckOS_DumpParam();
  }
  if (_DAT_c084973c != 0) {
    gckDEBUGFS_Initialize();
  }
  iVar1 = gckGALDEVICE_Construct
                    (DAT_c0821238,DAT_c082123c,DAT_c0821240,DAT_c0821244,_DAT_c0849724,DAT_c0821248,
                     0xffffffff,_DAT_c0849758,0x800,_DAT_c0849728,DAT_c082124c,_DAT_c084972c,
                     DAT_c0821250,DAT_c0821254,_DAT_c0849738,DAT_c082125c,DAT_c0821258,_DAT_c084973c
                     ,_DAT_c0849730,_DAT_c0849734,&uStack_a4,&iStack_a8);
  if ((-1 < iVar1) && (iVar1 = gckGALDEVICE_Start(iStack_a8), -1 < iVar1)) {
    if ((DAT_c082125c != 0) &&
       ((*(int *)(iStack_a8 + 4) != 0 &&
        (*(int *)(*(int *)(*(int *)(iStack_a8 + 4) + 0xc) + 0xb8) != 0)))) {
      *(undefined4 *)(iStack_a8 + 0x7c) = 0;
    }
    iVar1 = __register_chrdev(DAT_c0821234,0,0x100,"galcore",&DAT_c0821270);
    if (-1 < iVar1) {
      if (DAT_c0821234 == 0) {
        DAT_c0821234 = iVar1;
      }
      uVar2 = __class_create(0,"graphics_class",&DAT_c0849760);
      if (uVar2 < 0xfffff001) {
        device_create(uVar2,0,DAT_c0821234 << 0x14,0,"galcore");
        _DAT_c0849720 = iStack_a8;
        _DAT_c084971c = uVar2;
        *(int *)(param_1 + 0x5c) = iStack_a8;
        return 0;
      }
      if (uVar2 != 0) {
        device_destroy(uVar2,DAT_c0821234 << 0x14);
        class_destroy(uVar2);
      }
    }
  }
  if (iStack_a8 != 0) {
    gckGALDEVICE_Stop();
    gckGALDEVICE_Destroy(iStack_a8);
  }
  return 0xffffffea;
}
