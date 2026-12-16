// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d58ca2、FUN_ram_02d54ece、FUN_ram_02d574ae，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5df6a
// 地址：0x2d5df6a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5df6a(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_23;
  undefined1 uStack_22;
  undefined1 uStack_21;

  if (param_1 == (undefined1 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1bf4,
                     "DVD_GCU_Get_PowerOffResumeInfo");
    return 0xfffffff8;
  }
  *param_1 = 0;
  param_1[0x7a] = 0;
  iVar1 = *(int *)(unaff_gp + -0x25b4);
  if (iVar1 == 0) {
    uVar2 = 0x1bff;
  }
  else {
    if (*(int *)(iVar1 + 0x38) != 0) {
      if (*(char *)(iVar1 + 0xfc) == '\0') {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1c0c,
                         "DVD_GCU_Get_PowerOffResumeInfo");
        return 0xc;
      }
      iVar1 = FUN_ram_02d58ca2(&local_23);
      if (iVar1 == 0) {
        if (local_23 == '\x01') {
          return 6;
        }
        iVar1 = FUN_ram_02d54ece(&local_23);
        if (iVar1 == 0) {
          if (local_23 == '\x01') {
            return 6;
          }
          iVar1 = FUN_ram_02d574ae();
          if (iVar1 != 0) {
            return 5;
          }
          iVar1 = FUN_ram_02d575c8(&uStack_22,&uStack_21);
          if (iVar1 == 0) {
            iVar1 = FUN_ram_02d55006(param_1);
            if (iVar1 == 0) {
              iVar1 = FUN_ram_02d575c8(param_1 + 0x6e,param_1 + 0x6f);
              if (iVar1 == 0) {
                iVar1 = *(int *)(unaff_gp + -0x25b4);
                if ((byte)param_1[0x6f] - 2 < 2) {
                  *(undefined2 *)(param_1 + 0x74) = *(undefined2 *)(iVar1 + 0x56);
                  *(undefined2 *)(param_1 + 0x76) = *(undefined2 *)(iVar1 + 0x54);
                  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar1 + 0x50);
                  *(undefined2 *)(param_1 + 0x78) = *(undefined2 *)(iVar1 + 0x58);
                  *(undefined4 *)(param_1 + 4) = 0xffffffff;
                }
                if (((*(char *)(iVar1 + 9) == '\0') || (2 < (byte)param_1[0x6f] - 1)) &&
                   (param_1[0x7a] != '\0')) {
                  param_1[0x7a] = 0;
                  param_1[0x7b] = 0;
                  *(undefined4 *)(param_1 + 0x7c) = 0;
                  param_1[0x80] = 0;
                  FUN_ram_02d10b6c(param_1 + 0x81,0,0xd);
                  param_1[0x8e] = 0;
                  param_1[0x8f] = 0;
                  *(undefined2 *)(param_1 + 0x90) = 0;
                  *(undefined2 *)(param_1 + 0x92) = 0;
                  *(undefined2 *)(param_1 + 0x94) = 0;
                  *(undefined2 *)(param_1 + 0x96) = 0;
                  *(undefined2 *)(param_1 + 0x98) = 0;
                  param_1[0x9a] = 0;
                }
                *param_1 = 1;
                return 0;
              }
              uVar2 = 0x1c3c;
            }
            else {
              uVar2 = 0x1c35;
            }
          }
          else {
            uVar2 = 0x1c2f;
          }
        }
        else {
          uVar2 = 0x1c1d;
        }
      }
      else {
        uVar2 = 0x1c12;
      }
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,
                       "DVD_GCU_Get_PowerOffResumeInfo");
      return 0xfffffffc;
    }
    uVar2 = 0x1c05;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_PowerOffResumeInfo");
  return 0xfffffffd;
}
