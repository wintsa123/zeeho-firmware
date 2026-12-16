// 功能：接管控制台：console_lock 下为 con_driver 创建设备节点、尝试模块引用并调用 do_bind_con_driver 绑定到当前/指定 VC。
// 名称：do_take_over_console
// 地址：0xc0560fb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
do_take_over_console(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;

  uVar9 = *param_1;
  iVar2 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar2 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0xdfd);
  }
  iVar2 = try_module_get(uVar9);
  if (iVar2 == 0) {
    uVar9 = 0xffffffed;
  }
  else {
    piVar6 = (int *)&DAT_c0848c30;
    piVar5 = (int *)&DAT_c0848c30;
    do {
      puVar4 = (undefined4 *)*piVar5;
      piVar5 = piVar5 + 7;
      if (param_1 == puVar4) {
        module_put(uVar9);
        goto LAB_c0561090;
      }
    } while (piVar5 != (int *)&DAT_c0848df0);
    iVar2 = (*(code *)param_1[1])();
    uVar1 = _DAT_c0848df0;
    if (iVar2 == 0) {
      module_put(uVar9);
      uVar9 = 0xffffffed;
    }
    else {
      iVar8 = 0;
      do {
        if ((*piVar6 == 0) && ((piVar6[6] & 8U) == 0)) {
          iVar7 = iVar8 * 0x1c;
          *(undefined4 **)(&DAT_c0848c30 + iVar7) = param_1;
          *(int *)(&DAT_c0848c34 + iVar7) = iVar2;
          *(int *)(&DAT_c0848c3c + iVar7) = iVar8;
          *(undefined4 *)(&DAT_c0848c40 + iVar7) = param_2;
          *(undefined4 *)(&DAT_c0848c44 + iVar7) = param_3;
          *(undefined4 *)(&DAT_c0848c48 + iVar7) = 3;
          uVar3 = device_create_with_groups
                            (uVar1,0,iVar8,&DAT_c0848c30 + iVar7,&DAT_c081e7d0,"vtcon%i",iVar8);
          *(uint *)(&DAT_c0848c38 + iVar7) = uVar3;
          if (uVar3 < 0xfffff001) {
            *(uint *)(&DAT_c0848c48 + iVar7) = *(uint *)(&DAT_c0848c48 + iVar7) | 4;
            module_put(uVar9);
          }
          else {
            printk(&DAT_c0764e24,*(undefined4 *)(&DAT_c0848c34 + iVar7),uVar3);
            *(undefined4 *)(&DAT_c0848c38 + iVar7) = 0;
            module_put(uVar9);
          }
LAB_c0561090:
          do_bind_con_driver(param_1,param_2,param_3,param_4);
          return 0;
        }
        iVar8 = iVar8 + 1;
        piVar6 = piVar6 + 7;
      } while (iVar8 != 0x10);
      module_put(uVar9);
      uVar9 = 0xffffffea;
    }
  }
  return uVar9;
}
