// 功能：把单个 CD-ROM 设备的名称、速度、槽位容量与开关门/锁定能力格式化为文本。
// 名称：cdrom_print_info.constprop.0
// 地址：0xc05b6ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cdrom_print_info_constprop_0(undefined4 param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = scnprintf(&DAT_c0849c94 + *param_3,1000 - *param_3,param_1);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = iVar1 + *param_3;
  *param_3 = iVar1;
  puVar3 = DAT_c0824ea4;
  if ((undefined4 **)DAT_c0824ea4 != &DAT_c0824ea4) {
    do {
      if (param_4 == 2) {
        iVar1 = scnprintf(&DAT_c0849c94 + iVar1,1000 - iVar1,&DAT_c077042c,puVar3[6]);
      }
      else {
        puVar4 = puVar3 + 0xb;
        puVar2 = &DAT_c0770428;
        if (param_4 == 3) {
          puVar2 = &DAT_c077042c;
          puVar4 = (undefined4 *)(uint)((*(uint *)(puVar3[-1] + 0x34) & ~puVar3[4] & param_2) != 0);
        }
        else if (param_4 == 1) {
          iVar1 = scnprintf(&DAT_c0849c94 + iVar1,1000 - iVar1,&DAT_c077042c,puVar3[5]);
          goto joined_r0xc05b6f30;
        }
        iVar1 = scnprintf(&DAT_c0849c94 + iVar1,1000 - iVar1,puVar2,puVar4);
      }
joined_r0xc05b6f30:
      if (iVar1 == 0) {
        return 1;
      }
      iVar1 = iVar1 + *param_3;
      *param_3 = iVar1;
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c0824ea4);
  }
  return 0;
}
