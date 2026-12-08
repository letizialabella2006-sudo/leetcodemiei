char* convert(char* s, int numRows) {
    char *res;
    int i=strlen(s), k=0, j=0, pos=0, delta;
    res=malloc(sizeof(char)*i+1);
   
        if(numRows==1){
            delta=1;
        }
        else{
        delta=numRows+(numRows-2);
        }
    
       /* while(j<i){
            
            k=k+delta;
            j++;
            if(k<i && j<i){
            res[j]=s[k];
            }
            if(pos!=0 && k<i){
                res[j]=s[k+pos];
                j++;
            }
            if(k>=i){
                delta=delta-2;
                pos++;
                k=pos;
                
            } 
            }
*/

            while(j<i){
                k=pos;
                while((pos==0 || pos==numRows-1) && k<i && j<i){
                res[j]=s[k];
                k+=delta;
                j++;
                }
                
                while(pos!=0 && pos!=numRows-1 && k<i && j<i){
                    
                    res[j]=s[k];
                    k+=delta;
                    j++;
                    if(k<i && j<i){
                        res[j]=s[k];
                        k+=2*pos;
                        j++;
                    }
                    
                }
                if(k>=i){
                    pos++;
                    delta=delta-2;
                    k=pos;
                    if(pos==numRows-1){
                        delta=2*numRows-2;
                    }
                }
            }
        
        res[j]='\0';
    return res;

}
