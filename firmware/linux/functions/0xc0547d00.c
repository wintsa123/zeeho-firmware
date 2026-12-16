// 功能：按索引获取 GPIO 描述符：查 lookup 表按 con_id 与索引匹配表项，定位芯片并校验 offset 范围，gpiod_request 申请后通过 gpiod_configure_flags_constprop.0 应用获取标志，无匹配返回 -ENOENT。
// 名称：gpiod_get_index
// 地址：0xc0547d00
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gpiod_get_index(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;

  if (param_1 == 0) {
    pcVar6 = "?";
  }
  else {
    pcVar6 = *(char **)(param_1 + 0x2c);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = *(char **)(param_1 + 8);
    }
  }
  iVar1 = gpiod_find_lookup_table(param_1);
  if ((iVar1 != 0) && (iVar7 = *(int *)(iVar1 + 0xc), iVar7 != 0)) {
    piVar5 = (int *)(iVar1 + 0xc);
    do {
      if ((param_3 == piVar5[3]) &&
         (((char *)piVar5[2] == (char *)0x0 ||
          ((param_2 != (char *)0x0 && (iVar1 = strcmp((char *)piVar5[2],param_2), iVar1 == 0)))))) {
        puVar2 = (undefined4 *)gpiochip_find(iVar7,0xc054635d);
        if (puVar2 == (undefined4 *)0x0) {
          dev_err(param_1,"cannot find GPIO chip %s\n",*piVar5);
          uVar4 = 0xffffffed;
        }
        else {
          uVar4 = (uint)*(ushort *)(piVar5 + 1);
          if (*(ushort *)(puVar2 + 0x11) <= uVar4) {
            dev_err(param_1,"requested GPIO %u (%u) is out of range [0..%u] for chip %s\n",param_3,
                    uVar4,*(ushort *)(puVar2 + 0x11) - 1,*puVar2);
            return 0xffffffea;
          }
          if (uVar4 < *(ushort *)(puVar2[1] + 400)) {
            iVar1 = piVar5[4];
            uVar4 = *(int *)(puVar2[1] + 0x188) + uVar4 * 0x10;
            if (uVar4 < 0xfffff001) {
              if (param_2 != (char *)0x0) {
                pcVar6 = param_2;
              }
              uVar3 = gpiod_request(uVar4,pcVar6);
              if ((int)uVar3 < 0) {
                uVar4 = uVar3;
              }
              else {
                uVar3 = gpiod_configure_flags_constprop_0(uVar4,iVar1,param_4);
                if ((int)uVar3 < 0) {
                  gpiod_free(uVar4);
                  uVar4 = uVar3;
                }
              }
            }
          }
          else {
            uVar4 = 0xffffffea;
          }
        }
        return uVar4;
      }
      piVar5 = piVar5 + 5;
      iVar7 = *piVar5;
    } while (iVar7 != 0);
  }
  return 0xfffffffe;
}
