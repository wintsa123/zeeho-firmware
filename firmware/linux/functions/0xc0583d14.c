// 功能：把设备注册到设备模型：补齐名称、建立 kobject/sysfs/class/bus 链接、加入父设备链表、发送 add uevent 并探测驱动。
// 名称：device_add
// 地址：0xc0583d14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint device_add(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  char acStack_2f [15];

  if (param_1 == 0) {
    return 0xffffffea;
  }
  piVar1 = (int *)kobject_get(param_1 + 8);
  piVar7 = piVar1 + -2;
  if (piVar7 == (int *)0x0) {
    return 0xffffffea;
  }
  if ((piVar1[-1] == 0) && (uVar2 = device_private_init(piVar7), uVar2 != 0)) goto LAB_c0583e16;
  if (piVar1[9] != 0) {
    dev_set_name(piVar7,"%s");
    piVar1[9] = 0;
  }
  if ((*piVar1 == 0) &&
     (((piVar1[0xe] == 0 || (iVar4 = *(int *)(piVar1[0xe] + 4), iVar4 == 0)) ||
      ((dev_set_name(piVar7,&DAT_c0768f18,iVar4,piVar1[0x3f]), piVar1[9] == 0 && (*piVar1 == 0))))))
  {
    uVar2 = 0xffffffea;
  }
  else {
    iVar4 = 0;
    if (piVar1[-2] != 0) {
      iVar4 = kobject_get(piVar1[-2] + 8);
      iVar4 = iVar4 + -8;
    }
    uVar2 = get_device_parent(piVar7,iVar4);
    if (uVar2 < 0xfffff001) {
      if (uVar2 == 0) {
        uVar2 = piVar1[3];
      }
      else {
        piVar1[3] = uVar2;
      }
      uVar2 = kobject_add(piVar1,uVar2,0);
      if (uVar2 == 0) {
        if (_DAT_c08497a4 != (code *)0x0) {
          (*_DAT_c08497a4)(piVar7);
        }
        uVar2 = device_create_file(piVar7,&DAT_c0821510);
        if (uVar2 == 0) {
          if (piVar1[0x46] == 0) {
            iVar9 = piVar1[10];
            iVar8 = 0;
LAB_c0583f0e:
            if (iVar9 == 0) {
              uVar2 = sysfs_create_groups(piVar1,piVar1[0x47]);
              if (uVar2 != 0) goto LAB_c0584004;
LAB_c0583f36:
              iVar5 = piVar1[0xe];
              if (((iVar5 != 0) && (*(int *)(iVar5 + 0x34) != 0)) &&
                 ((*(int *)(iVar5 + 0x30) != 0 &&
                  ((-1 < (int)((uint)*(byte *)(piVar1 + 0x4b) << 0x1f) &&
                   (uVar2 = device_create_file(piVar7,&DAT_c08214bc), uVar2 != 0)))))) {
                sysfs_remove_groups(piVar1,piVar1[0x47]);
                if (iVar9 != 0) goto LAB_c05840ba;
                goto LAB_c0584004;
              }
              uVar2 = bus_add_device(piVar7);
              if (uVar2 == 0) {
                uVar2 = dpm_sysfs_add(piVar7);
                if (uVar2 == 0) {
                  if ((uint)piVar1[0x3e] >> 0x14 != 0) {
                    uVar3 = device_create_file(piVar7,&DAT_c0821500);
                    if (uVar3 != 0) {
LAB_c0584068:
                      uVar2 = uVar3;
                      pm_runtime_remove(piVar7);
                      dpm_sysfs_remove(piVar7);
                      goto LAB_c0584076;
                    }
                    if (piVar1[0x46] == 0) {
                      iVar8 = _DAT_c084979c;
                    }
                    else {
                      iVar8 = *(int *)(piVar1[0x46] + 0x10);
                    }
                    if (iVar8 != 0) {
                      sprintf(acStack_2f,"%u:%u",(uint)piVar1[0x3e] >> 0x14,piVar1[0x3e] & 0xfffff);
                      uVar3 = sysfs_create_link(iVar8,piVar1,acStack_2f);
                      if (uVar3 != 0) {
                        if ((uint)piVar1[0x3e] >> 0x14 != 0) {
                          sysfs_remove_file_ns(piVar1,&DAT_c0821500,0);
                        }
                        goto LAB_c0584068;
                      }
                    }
                    devtmpfs_create_node(piVar7);
                  }
                  if (piVar1[0xe] != 0) {
                    blocking_notifier_call_chain(*(int *)(piVar1[0xe] + 0x48) + 0x6c,1,piVar7);
                  }
                  kobject_uevent(piVar1,0);
                  bus_probe_device(piVar7);
                  if (iVar4 != 0) {
                    klist_add_tail(piVar1[-1] + 0x10,*(undefined4 *)(iVar4 + 4));
                  }
                  if (piVar1[0x46] != 0) {
                    mutex_lock(*(int *)(piVar1[0x46] + 0x3c) + 0x3c);
                    klist_add_tail(piVar1 + 0x42,*(int *)(piVar1[0x46] + 0x3c) + 0x4c);
                    iVar8 = piVar1[0x46];
                    iVar4 = *(int *)(iVar8 + 0x3c);
                    piVar6 = *(int **)(iVar4 + 0x34);
                    if (piVar6 != (int *)(iVar4 + 0x34)) {
                      do {
                        if ((code *)piVar6[3] != (code *)0x0) {
                          (*(code *)piVar6[3])(piVar7,piVar6);
                          iVar8 = piVar1[0x46];
                        }
                        iVar4 = *(int *)(iVar8 + 0x3c);
                        piVar6 = (int *)*piVar6;
                      } while (piVar6 != (int *)(iVar4 + 0x34));
                    }
                    mutex_unlock(iVar4 + 0x3c);
                  }
                  goto LAB_c0583e16;
                }
LAB_c0584076:
                bus_remove_device(piVar7);
              }
              device_remove_attrs(piVar7);
            }
            else {
              uVar2 = sysfs_create_groups(piVar1,*(undefined4 *)(iVar9 + 4));
              if (uVar2 == 0) {
                uVar2 = sysfs_create_groups(piVar1,piVar1[0x47]);
                if (uVar2 == 0) goto LAB_c0583f36;
LAB_c05840ba:
                sysfs_remove_groups(piVar1,*(undefined4 *)(iVar9 + 4));
              }
LAB_c0584004:
              if (iVar8 != 0) {
                sysfs_remove_groups(piVar1,*(undefined4 *)(iVar8 + 0xc));
              }
            }
LAB_c0583eea:
            device_remove_class_symlinks(piVar7);
          }
          else {
            uVar2 = sysfs_create_link(piVar1,*(int *)(piVar1[0x46] + 0x3c) + 8,"subsystem");
            if (uVar2 == 0) {
              if (((piVar1[-2] == 0) || ((undefined *)piVar1[10] == &DAT_c081ca2c)) ||
                 (uVar2 = sysfs_create_link(piVar1,piVar1[-2] + 8,"device"), uVar2 == 0)) {
                iVar8 = piVar1[9];
                if (iVar8 == 0) {
                  iVar8 = *piVar1;
                }
                uVar2 = sysfs_create_link(*(int *)(piVar1[0x46] + 0x3c) + 8,piVar1,iVar8);
                if (uVar2 == 0) {
                  iVar8 = piVar1[0x46];
                  iVar9 = piVar1[10];
                  if ((iVar8 == 0) ||
                     (uVar2 = sysfs_create_groups(piVar1,*(undefined4 *)(iVar8 + 0xc)), uVar2 == 0))
                  goto LAB_c0583f0e;
                  goto LAB_c0583eea;
                }
                sysfs_remove_link(piVar1,"device");
              }
              sysfs_remove_link(piVar1,"subsystem");
            }
            sysfs_remove_link(piVar1,"of_node");
          }
          sysfs_remove_file_ns(piVar1,&DAT_c0821510,0);
        }
        kobject_uevent(piVar1,1);
        iVar8 = piVar1[3];
        kobject_del(piVar1);
      }
      else {
        iVar8 = piVar1[3];
      }
      if (((iVar8 != 0) && (piVar1[0x46] != 0)) &&
         (*(int *)(iVar8 + 0x10) == *(int *)(piVar1[0x46] + 0x3c) + 0x84)) {
        cleanup_glue_dir_part_0(iVar8);
      }
    }
    if (iVar4 != 0) {
      kobject_put(iVar4 + 8);
    }
  }
  kfree(piVar1[-1]);
  piVar1[-1] = 0;
LAB_c0583e16:
  kobject_put(piVar1);
  return uVar2;
}
