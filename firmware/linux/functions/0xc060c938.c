// 功能：从 hidraw 环形缓冲读取报告到用户空间：等待数据或断开，限制拷贝长度并更新读索引。
// 名称：hidraw_read
// 地址：0xc060c938
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hidraw_read(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_48 [4];
  int iStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar5 = *(int *)(param_1 + 0x78);
  iVar8 = iVar5 + 0x218;
  uStack_3c = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_38 = *(undefined4 *)(((uint)auStack_48 & 0xffffe000) + 0xc);
  uStack_34 = 0xc0434289;
  mutex_lock(iVar8);
  uVar3 = *(uint *)(iVar5 + 0x204);
  uVar7 = (uint)auStack_48 & 0xffffe000;
  do {
    if (*(uint *)(iVar5 + 0x200) == uVar3) goto LAB_c060ca22;
    while( true ) {
      iVar2 = *(int *)(iVar5 + uVar3 * 8);
      uVar6 = *(uint *)(iVar5 + uVar3 * 8 + 4);
      if (param_3 <= uVar6) {
        uVar6 = param_3;
      }
      if (iVar2 != 0) break;
      iStack_44 = iVar2;
      kfree(0);
      uVar3 = *(int *)(iVar5 + 0x204) + 1U & 0x3f;
      *(int *)(iVar5 + *(int *)(iVar5 + 0x204) * 8) = iStack_44;
      *(uint *)(iVar5 + 0x204) = uVar3;
      if (*(uint *)(iVar5 + 0x200) == uVar3) {
LAB_c060ca22:
        add_wait_queue(*(int *)(iVar5 + 0x20c) + 0xc,&uStack_3c);
        **(undefined4 **)(uVar7 + 0xc) = 1;
        if (*(int *)(iVar5 + 0x204) == *(int *)(iVar5 + 0x200)) {
          do {
            puVar4 = *(undefined4 **)(uVar7 + 0xc);
            if (*(int *)puVar4[1] << 0x1f < 0) {
              uVar6 = 0xfffffe00;
              goto LAB_c060ca80;
            }
            if (*(int *)(*(int *)(iVar5 + 0x20c) + 4) == 0) {
              uVar6 = 0xfffffffb;
              goto LAB_c060ca80;
            }
            if ((*(uint *)(param_1 + 0x1c) & 0x800) != 0) {
              uVar6 = 0xfffffff5;
              goto LAB_c060ca80;
            }
            mutex_unlock(iVar8);
            schedule();
            mutex_lock(iVar8);
            **(undefined4 **)(uVar7 + 0xc) = 1;
          } while (*(int *)(iVar5 + 0x200) == *(int *)(iVar5 + 0x204));
          puVar4 = *(undefined4 **)(uVar7 + 0xc);
          uVar6 = 0;
        }
        else {
          puVar4 = *(undefined4 **)(uVar7 + 0xc);
          uVar6 = 0;
        }
LAB_c060ca80:
        *puVar4 = 0;
        remove_wait_queue(*(int *)(iVar5 + 0x20c) + 0xc,&uStack_3c);
        if (uVar6 != 0) goto LAB_c060c9d0;
        uVar3 = *(uint *)(iVar5 + 0x204);
      }
    }
    uVar3 = *(uint *)(uVar7 + 8);
    if (!CARRY4(param_2,uVar6) && param_2 + uVar6 <= uVar3) {
      uVar3 = 0;
    }
    uVar1 = uVar6;
    if (uVar3 == 0) {
      uVar1 = arm_copy_to_user(param_2,iVar2,uVar6);
    }
    if (uVar1 != 0) {
      mutex_unlock(iVar8);
      return 0xfffffff2;
    }
    kfree(*(undefined4 *)(iVar5 + *(int *)(iVar5 + 0x204) * 8));
    uVar3 = *(int *)(iVar5 + 0x204) + 1U & 0x3f;
    *(undefined4 *)(iVar5 + *(int *)(iVar5 + 0x204) * 8) = 0;
    *(uint *)(iVar5 + 0x204) = uVar3;
  } while (uVar6 == 0);
LAB_c060c9d0:
  mutex_unlock(iVar8);
  return uVar6;
}
