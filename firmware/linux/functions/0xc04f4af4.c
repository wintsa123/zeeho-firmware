// 功能：重命名对象（目录项级别）：校验源/目标对象为目录、名称长度合法，定位源对象与目标同名对象；若目标存在且非空目录则失败，否则改名覆盖并解链旧目标，最后更新源/目标父目录。
// 名称：yaffs_rename_obj
// 地址：0xc04f4af4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_rename_obj(byte *param_1,int param_2,byte *param_3,char *param_4)

{
  code *pcVar1;
  size_t sVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;

  if (param_1 == (byte *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f4bd2);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 100) != 3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f4bd0);
    (*pcVar1)();
  }
  if ((param_3 == (byte *)0x0) || (*(int *)(param_3 + 100) != 3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f4bce);
    (*pcVar1)();
  }
  sVar2 = strnlen(param_4,0x100);
  if (sVar2 != 0x100) {
    iVar6 = *(int *)(param_1 + 8);
    if (param_2 == 0) {
      pbVar5 = *(byte **)(param_1 + 0x1c);
    }
    else {
      pbVar3 = (byte *)yaffs_find_by_name(param_1,param_2);
      pbVar5 = param_1;
      param_1 = pbVar3;
      if (pbVar3 == (byte *)0x0) {
        return 0;
      }
    }
    if ((int)((uint)*param_1 << 0x1b) < 0) {
      pbVar3 = (byte *)yaffs_find_by_name(param_3,param_4);
      if (pbVar3 != (byte *)0x0) {
        if ((*(int *)(pbVar3 + 100) == 3) && (pbVar3 + 0x68 != *(byte **)(pbVar3 + 0x68))) {
          return 0;
        }
        if (pbVar3 != param_1) {
          *(undefined4 *)(iVar6 + 0xd80) = 1;
          yaffs_change_obj_name(param_1,param_3,param_4,0,*(undefined4 *)(pbVar3 + 0x30));
          pbVar3[1] = pbVar3[1] | 8;
          if ((int)((uint)*pbVar3 << 0x1a) < 0) {
            yaffs_unlink_worker(pbVar3);
          }
          *(undefined4 *)(iVar6 + 0xd80) = 0;
        }
      }
      uVar4 = yaffs_change_obj_name(param_1,param_3,param_4,1,0);
      yaffs_update_parent(pbVar5);
      if (param_3 == pbVar5) {
        return uVar4;
      }
      yaffs_update_parent(param_3);
      return uVar4;
    }
  }
  return 0;
}
