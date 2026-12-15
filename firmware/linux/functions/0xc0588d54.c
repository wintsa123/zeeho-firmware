// 功能：devtmpfs 内核守护线程：unshare 挂载命名空间并挂载 devtmpfs 后 chroot，循环处理节点创建/删除请求、通知完成并调度。
// 名称：devtmpfsd
// 地址：0xc0588d54
// 组件：Linux
// 反编译器：Ghidra 12.2

int devtmpfsd(int *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *__s;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *apuStack_98 [2];
  undefined1 *puStack_90;
  int iStack_8c;
  int iStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined1 auStack_74 [4];
  int iStack_70;
  undefined4 uStack_6a;
  undefined4 uStack_66;
  undefined2 uStack_62;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;

  uStack_6a = 0x65646f6d;
  uStack_66 = 0x3537303d;
  uStack_62 = 0x35;
  iVar2 = sys_unshare(0x20000);
  *param_1 = iVar2;
  if (iVar2 == 0) {
    apuStack_98[0] = &uStack_6a;
    iVar2 = sys_mount("devtmpfs",&DAT_c0757da8,"devtmpfs",0x8000);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      sys_chdir(&DAT_c076968c);
      sys_chroot(".");
      complete(&DAT_c0821abc);
      puStack_90 = &DAT_c08497f8;
      uStack_7c = (uint)apuStack_98 & 0xffffe000;
      do {
        piVar9 = *(int **)(puStack_90 + 4);
        if (piVar9 != (int *)0x0) {
          uStack_80 = 0x24000c0;
          do {
            *(undefined4 *)(puStack_90 + 4) = 0;
            do {
              while( true ) {
                piVar7 = (int *)*piVar9;
                sVar1 = (short)piVar9[6];
                iVar2 = piVar9[5];
                iVar8 = piVar9[9];
                if (sVar1 != 0) break;
                iVar2 = handle_remove(iVar2,iVar8);
                piVar9[4] = iVar2;
                complete(piVar9 + 1);
                piVar9 = piVar7;
                if (piVar7 == (int *)0x0) goto LAB_c0588e84;
              }
              iStack_88 = piVar9[7];
              iStack_8c = piVar9[8];
              uVar3 = kern_path_create(0xffffff9c,iVar2,auStack_74,0);
              if (uVar3 == 0xfffffffe) {
                pcVar5 = (char *)kstrdup(iVar2,uStack_80);
                if (pcVar5 != (char *)0x0) {
                  __s = pcVar5;
                  piStack_84 = piVar7;
                  while( true ) {
                    pcVar6 = strchr(__s,0x2f);
                    if (pcVar6 == (char *)0x0) break;
                    *pcVar6 = '\0';
                    uVar3 = kern_path_create(0xffffff9c,pcVar5,&uStack_60,2);
                    if (uVar3 < 0xfffff001) {
                      uVar4 = vfs_mkdir(*(undefined4 *)(iStack_5c + 0x28),uVar3,0x1ed);
                      if (uVar4 == 0) {
                        *(undefined1 **)(*(int *)(uVar3 + 0x28) + 0x120) = puStack_90;
                      }
                      done_path_create(&uStack_60,uVar3);
                      uVar3 = uVar4;
                    }
                    if (uVar3 != 0 && uVar3 != 0xffffffef) break;
                    __s = pcVar6 + 1;
                    *pcVar6 = '/';
                  }
                  piVar7 = piStack_84;
                  kfree(pcVar5);
                }
                uVar3 = kern_path_create(0xffffff9c,iVar2,auStack_74,0);
              }
              if (uVar3 < 0xfffff001) {
                uVar4 = vfs_mknod(*(undefined4 *)(iStack_70 + 0x28),uVar3,sVar1,
                                  *(undefined4 *)(iVar8 + 0x100));
                if (uVar4 == 0) {
                  iStack_5c = CONCAT22(iStack_5c._2_2_,sVar1);
                  uStack_60 = 7;
                  iStack_58 = iStack_88;
                  iStack_54 = iStack_8c;
                  down_write(*(int *)(uVar3 + 0x28) + 100);
                  notify_change(uVar3,&uStack_60,0);
                  up_write(*(int *)(uVar3 + 0x28) + 100);
                  *(undefined1 **)(*(int *)(uVar3 + 0x28) + 0x120) = puStack_90;
                }
                done_path_create(auStack_74,uVar3);
                uVar3 = uVar4;
              }
              piVar9[4] = uVar3;
              complete(piVar9 + 1);
              piVar9 = piVar7;
            } while (piVar7 != (int *)0x0);
LAB_c0588e84:
            piVar9 = *(int **)(puStack_90 + 4);
          } while (piVar9 != (int *)0x0);
        }
        **(undefined4 **)(uStack_7c + 0xc) = 1;
        schedule();
      } while( true );
    }
  }
  complete(&DAT_c0821abc);
  return *param_1;
}
