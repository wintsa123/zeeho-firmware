// 功能：unix 绑定：自动绑定或解析名称，为路径地址创建 socket 文件节点，最后插入哈希表。
// 名称：unix_bind
// 地址：0xc0696f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * unix_bind(int param_1,short *param_2,uint param_3)

{
  ushort uVar1;
  short sVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  iVar11 = *(int *)(param_1 + 0x14);
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  if ((param_3 < 2) || (*param_2 != 1)) {
    piVar4 = (int *)&DAT_ffffffea;
  }
  else {
    if (param_3 == 2) {
      piVar4 = (int *)unix_autobind(param_1,2);
      return piVar4;
    }
    piVar4 = (int *)unix_mkname(param_2,param_3,&uStack_34);
    if (-1 < (int)piVar4) {
      if ((char)param_2[1] != '\0') {
        sVar2 = *(short *)(param_1 + 0x20);
        uVar5 = current_umask();
        piVar6 = (int *)kern_path_create(0xffffff9c,param_2 + 1,&uStack_28,0);
        if (piVar6 < (int *)0xfffff001) {
          piVar7 = (int *)vfs_mknod(*(undefined4 *)(iStack_24 + 0x28),piVar6,
                                    ~(~(((int)sVar2 & ~uVar5) << 0x12) >> 0x12) & 0xffff,0);
          if (piVar7 == (int *)0x0) {
            uStack_30 = mntget(uStack_28);
            if (piVar6 != (int *)0x0) {
              lockref_get(piVar6 + 0x15);
            }
            piStack_2c = piVar6;
          }
          done_path_create(&uStack_28,piVar6);
          piVar6 = piVar7;
        }
        if (piVar6 != (int *)0x0) {
          if (piVar6 == (int *)0xffffffef) {
            return (int *)0xffffff9e;
          }
          return piVar6;
        }
      }
      iVar10 = iVar11 + 0x1e0;
      piVar6 = (int *)mutex_lock_interruptible(iVar10);
      if (piVar6 == (int *)0x0) {
        if (*(int *)(iVar11 + 0x1c8) == 0) {
          piVar6 = (int *)__kmalloc(piVar4 + 3,0x24000c0);
          if (piVar6 == (int *)0x0) {
            mutex_unlock(iVar10);
            piVar6 = (int *)&DAT_fffffff4;
          }
          else {
            mmiocpy(piVar6 + 3,param_2,(size_t)piVar4);
            sVar2 = param_2[1];
            piVar6[1] = (int)piVar4;
            uVar1 = *(ushort *)(iVar11 + 0xe2);
            *piVar6 = 1;
            piVar6[2] = uVar1 ^ uStack_34;
            if ((char)sVar2 != '\0') {
              piVar6[2] = 0x100;
              piVar4 = piStack_2c;
              if (*piStack_2c << 5 < 0) {
                piVar4 = (int *)(**(code **)(piStack_2c[0x16] + 0x30))(piStack_2c,0,0);
              }
              uStack_34 = (uint)*(byte *)(piVar4[10] + 0x24);
              iVar8 = uStack_34 * 4;
              *(undefined4 *)(iVar11 + 0x1cc) = uStack_30;
              *(int **)(iVar11 + 0x1d0) = piStack_2c;
LAB_c0697034:
              piVar4 = *(int **)(iVar11 + 0x58);
              if (piVar4 != (int *)0x0) {
                iVar9 = *(int *)(iVar11 + 0x54);
                *piVar4 = iVar9;
                if (iVar9 != 0) {
                  *(int **)(iVar9 + 4) = piVar4;
                }
                __unix_remove_socket_part_0(iVar11);
              }
              *(int **)(iVar11 + 0x1c8) = piVar6;
              __unix_insert_socket(iVar8 + -0x3f7b1d34,iVar11);
              mutex_unlock(iVar10);
              return (int *)0x0;
            }
            iVar8 = __unix_find_socket_byname_constprop_0
                              (param_2,piVar4,*(undefined2 *)(iVar11 + 0xe2),uStack_34);
            if (iVar8 == 0) {
              iVar8 = piVar6[2] << 2;
              goto LAB_c0697034;
            }
            HintPreloadData(piVar6);
            do {
              ExclusiveAccess(piVar6);
              iVar11 = *piVar6;
              bVar3 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar3);
            *piVar6 = iVar11 + -1;
            if (iVar11 + -1 == 0) {
              kfree(piVar6);
            }
            mutex_unlock(iVar10);
            piVar6 = (int *)0xffffff9e;
          }
        }
        else {
          mutex_unlock(iVar10);
          piVar6 = (int *)&DAT_ffffffea;
        }
      }
      piVar4 = piVar6;
      path_put(&uStack_30);
    }
  }
  return piVar4;
}
